#include <iostream>
#include <vector>
using namespace std;

class Jogo
{
private:
    string timeMandante;
    string timeVisitante;
    int golsMandante;
    int golsVisitante;

public:
    // construtor:
    Jogo(string mandante, int golsMandante, string visitante, int golsVisitante) {
        timeMandante = mandante;
        timeVisitante = visitante;
        golsMandante = golsMandante;
        golsVisitante = golsVisitante;
    }
    
    // getters:
    string getTimeMandante() const { return timeMandante; }
    string getTimeVisitante() const { return timeVisitante; }

    int getGolsMandante() const { return golsMandante; }
    int getGolsVisitante() const { return golsVisitante; }
 
    // setters:
    bool setTimeMandante(string siglaOuNome)
    {
        timeMandante = siglaOuNome;
    }
    bool setTimeVisitante(string siglaOuNome)
    {
        timeVisitante = siglaOuNome;
    }

    // demais métodos:
    void exibir() {
        cout << "Jogo: " << getTimeMandante() << " " << getGolsMandante() << " x " << getGolsVisitante() << " " << getTimeVisitante() << endl;
    }
};

class Apostador
{
private:
    string nome;
    int pontuacao = 0;
    Jogo* palpites;
    int qtdJogos;

public:
    string getNome() const { return nome; }
    int getPontuacao() const { return pontuacao; }
    Jogo* getPalpites() const { return palpites; }  // retorna um ponteiro para os palpites
    int getQtdJogos() const { return qtdJogos; }

    bool setNome(string n)
    {
        if (!n.empty())
        {
            nome = n;
            return true;
        }
        return false;
    }
    bool setPontuacao(int p) {
        pontuacao = p;
        return true;
    }

    void cadastrarPalpites(Jogo jogos[], int n) {   // recebe um array de jogos que contém os objetos da classe Jogo com os palpites do Apostador
        palpites = jogos;   // como é um ponteiro, recebe o endereço de memória de jogos
        qtdJogos = n;
    }

    void calcularPontuacao(Jogo jogos[], int n) {   // recebe um array de jogos que contém os objetos da classe Jogo com os placares reais da
        Jogo* jogoReal;
        Jogo* jogoDoApostador;
        for (int i = 0; i < n; i++) {
            *jogoReal = jogos[i];
            *jogoDoApostador = getPalpites()[i];
            
            bool acertouPlacar = (jogoReal->getGolsMandante() == jogoDoApostador->getGolsMandante()) && (jogoReal->getGolsVisitante() == jogoDoApostador->getGolsVisitante());
            if(acertouPlacar) { 
                // acertou placar +10 pontos
                setPontuacao(getPontuacao() + 10);
            }
            else {  // não acertou o placar
                if (jogoReal->getGolsMandante() > jogoReal->getGolsVisitante() || jogoReal->getGolsMandante() < jogoReal->getGolsVisitante()) { // jogo teve um vencedor
                    string vencedorReal = (jogoReal->getGolsMandante() > jogoReal->getGolsVisitante()) ? (jogoReal->getTimeMandante()) : (jogoReal->getTimeVisitante());
                    string vencedorApostador = (jogoDoApostador->getGolsMandante() > jogoDoApostador->getGolsVisitante()) ? (jogoDoApostador->getTimeMandante()) : (jogoDoApostador->getTimeVisitante());

                    bool acertouVencedor = (vencedorReal == vencedorApostador);
                    if (acertouVencedor) {
                        // apostou em vitoria, mas não acertou o placar, ganha 5 pontos
                        setPontuacao(getPontuacao() + 5);
                    } else {
                        // pontuacao permanece a mesma 
                    }

                } else if (jogoReal->getGolsMandante() == jogoReal->getGolsVisitante()) { // jogo teve empate
                    if (jogoDoApostador->getGolsMandante() == jogoDoApostador->getGolsVisitante()) {
                        // apostou no empate, mas não acertou o placar, ganha 5 pontos
                        setPontuacao(getPontuacao() + 5);
                    } else {
                        // apostou em vitoria de um dos times, mas jogo teve empate
                        // pontuacao permanece a mesma
                    }
                } else {
                    // pontuacao permanece a mesma
                }
            }
        }
    }

};

class Bolao
{
private:
    Jogo jogosReais[4];
    string menu = "Bolao da Copa\n1 - Cadastrar resultados dos jogos\n2 - Cadastrar palpites dos apostadores\n3 - Calcular pontuacao\n4 - Exibir ranking\n";
    vector<Apostador> apostadores;
public:
    string getMenu() const {
        return this->menu;
    }

    void setJogosReais(Jogo jogos[4]) {
        jogosReais = jogos;
    }

};



int main() {
    return 0;
}