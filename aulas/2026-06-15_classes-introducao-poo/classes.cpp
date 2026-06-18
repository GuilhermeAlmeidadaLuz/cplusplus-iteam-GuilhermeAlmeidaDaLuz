/**
 * Aula 15/06/2026
 * Prof.: Érika Dilly
 * Aluno: Guilherme Almeida da Luz
 */
#include <iostream>
#include <string>
using namespace std;

class Garrafa {
    private:
        string marca;
        float quantidadeEmLitros;
        bool termica;
        string cor;
    public:
        Garrafa(string marca, float quantidadeEmLitros, bool termica, string cor) {
            this->marca = marca;
            this->quantidadeEmLitros = quantidadeEmLitros;
            this->termica = termica;
            this->cor = cor;
        }

        string descrever() {
            if (this->termica) {
                return ("Garrafa da marca " + this->marca + " com " + to_string(this->quantidadeEmLitros) + " litros na cor " + this->cor + " com propriedade termica"); 
            } else {
                return ("Garrafa da marca " + this->marca + " com " + to_string(this->quantidadeEmLitros) + " litros na cor " + this->cor + " sem propriedade termica");
            }
        }

};

int main() {
    Garrafa garrafa1("Stanley", 1.5, true, "Verde");
    cout << garrafa1.descrever() << endl;
    Garrafa garrafa2("Copus", 1, false, "Azul");
    cout << garrafa2.descrever() << endl;
    return 0;
}