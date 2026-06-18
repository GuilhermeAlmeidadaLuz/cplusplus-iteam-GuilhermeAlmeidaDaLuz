#include <iostream>
#include <vector>
using namespace std;

class PartidaDeFutebol
{
private:
    string timeMandante;
    string timeVisitante;
    int golsMandante;
    int golsVisitante;

public:
    // construtor:
    PartidaDeFutebol(string mandante, int golsMandante, string visitante, int golsVisitante) {
        timeMandante = ;
        timeVisitante = ;
        golsMandante = ;
        golsVisitante = ;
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
};

class Jogador
{
private:
    string nome;
    vector<PartidaDeFutebol> apostas;

public:
    string getNome() const { return nome; }

    bool setNome(string n)
    {
        if (!nome.empty())
        {
            nome = n;
        }
    }
};

class Bolao
{
private:
    vector<PartidaDeFutebol> partidas;

public:
    bolao(/* args */);
    ~bolao();
};

int main() {
    return 0;
}