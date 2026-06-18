/**
 * Aula 15/06/2026
 * Prof.: Érika Dilly
 * Aluno: Guilherme Almeida da Luz
 */
#include <iostream>
using namespace std;

class Pessoa {
    private:
        string nome;
        int idade;
    public:
        Pessoa(string nome, int idade){
            this->nome = nome;
            this->idade = idade;
        }

        void mostrarDados() {
            cout << "Nome: " + this->nome + " | " + "Idade: " + to_string(idade) << endl;
        }
};

int main() {
    Pessoa p1("Guilherme", 22);
    Pessoa p2("Gustavo", 30);

    p1.mostrarDados();
    p2.mostrarDados();

    return 0;
}