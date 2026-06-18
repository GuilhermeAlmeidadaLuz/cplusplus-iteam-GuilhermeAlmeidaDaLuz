#include <iostream>
using namespace std;

class Veiculo {
    protected:
        string marca;
    public:
        Veiculo(string m) : marca(m) {}

    virtual void descrever() {
        cout << "Veiculo da marca " << marca << endl;
    }
};

class Carro : public Veiculo {
    private:
        string modelo;
    public:
        Carro(string marca, string modelo) : Veiculo(marca), modelo(modelo) {}

        void descrever() override {
            cout << "Veiculo da marca " << marca << " e modelo " << modelo << endl;
        }
};

int main() {
    Veiculo* v = new Carro("Ford", "Fusion");

    v->descrever();

    return 0;
}