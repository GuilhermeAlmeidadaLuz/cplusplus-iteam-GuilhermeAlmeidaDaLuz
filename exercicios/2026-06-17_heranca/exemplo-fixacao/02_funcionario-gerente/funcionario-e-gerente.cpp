#include <iostream>
using namespace std;

class Funcionario {
    protected:
        double salario;
    public:
        Funcionario(double s) : salario(s) {}

        virtual void mostrarSalario() {
            cout << "Sou Funcionario! Salario base: " << salario << endl;
        }
};

class Gerente : public Funcionario {
    private:
        double bonus;
    public:
        Gerente(double salario) : Funcionario(salario) {
            this->bonus = 0.2;
            setSalario(salario);           
        }

        void setSalario(double salario) {
            this->salario = salario + (salario * bonus);
        }

        void setBonus(double bonus) {
            this->bonus = bonus;
        }

        void mostrarSalario() override {
            cout << "Sou Gerente! Salario com bonus: " << this->salario << endl;
        }
};

int main() {
    Gerente g = Gerente(2000);
    g.mostrarSalario();

    Funcionario f = Funcionario(2000);
    f.mostrarSalario();

    return 0;
}