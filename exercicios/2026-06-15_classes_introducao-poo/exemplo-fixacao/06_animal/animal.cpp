/**
 * Aula 15/06/2026
 * Prof.: Érika Dilly
 * Aluno: Guilherme Almeida da Luz
 */

#include <iostream>
using namespace std;

class Animal {
    private:
        string especie;
        string som;
    public:
        Animal(string nomeEspecie, string somEspecie) {
            this->especie = nomeEspecie;
            this->som = somEspecie;
        }

        void emitirSom() {
            cout << (this->especie + " faz " + this->som);
        }
};

int main() {
    Animal cachorro("Cachorro", "Au Au");
    Animal pato("Pato", "Qua Qua");

    cachorro.emitirSom();
    cout << endl;
    pato.emitirSom();

    return 0;
}