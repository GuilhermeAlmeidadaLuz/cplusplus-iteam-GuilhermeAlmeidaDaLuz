#include <iostream>
using namespace std;

class ContaBancaria {
    public: // Tudo é público - RUIM!
        string titular;
        double saldo;
};

int main() {
    ContaBancaria conta;
    conta.titular = "João";
    conta.saldo = 1000.0;

    // Problema: acesso direto sem controle!
    conta.saldo = -500.0;   // Saldo negativo permitido!
    cout << "Saldo: " << conta.saldo << endl;

    return 0;
}