/**
 * Aula 15/06/2026
 * Prof.: Érika Dilly
 * Aluno: Guilherme Almeida da Luz
 */

#include <iostream>
using namespace std;

class ContaBancaria {
    private:
        string titular;
        double saldo;
    public:
        ContaBancaria(string titular, double saldo) {
            this->titular = titular;
            this->saldo = saldo;
        }

        double obterSaldo() {
            return this->saldo;
        }
        void depositar(double valor) {

            try
            {
                
                if (valor > 0) {
                    this->saldo = this->saldo + valor;
                } else {
                    cout << "[SISTEMA] depósito com valor inválido" << endl;
                }
            }
            catch(const std::exception& e)
            {
                std::cerr << e.what() << '\n';
            }
        }

        void sacar(double valor) {
            if (valor > 0) {
                if (this->saldo >= valor) {
                    this->saldo = this->saldo - valor;
                } else {
                    cout << "[SISTEMA] Saldo insuficiente, voce tem: " << this->saldo << endl;
                }

            } else {
                cout << "[SISTEMA] não é possível sacar valores negativos" << endl;
            }
        }
};

int main() {
    ContaBancaria conta1("Guilherme", 10000);
    conta1.depositar(1000);
    conta1.sacar(5450);
    double saldoConta1 = conta1.obterSaldo();
    cout << "Saldo conta 1: " << saldoConta1 << endl;
    return 0;
}