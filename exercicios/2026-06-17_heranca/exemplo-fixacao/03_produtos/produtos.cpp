#include <iostream>
using namespace std;

class Produto {
    protected:
        string nome;
        double preco;
    public:
        Produto(string n, double p) : nome(n), preco(p) {}

        virtual void descrever() {
            cout << "Produto: " << nome << " | " << "Preco: " << preco << endl;
        }

};

class Livro : public Produto {
    protected:
        string autor;
    public:
        Livro(string n, double p, string a) : Produto(n, p), autor(a) {}

        void descrever() override {
            cout << "Produto: " << "Livro " << nome << " | " << "Preco: " << preco << " | " << "Autor: " << autor << endl;
        }
};

class Eletronico : public Produto {
    protected:
        string marca;

    public:
        Eletronico(string n, double p, string m) : Produto(n, p), marca(m) {}

        void descrever() override {
            cout << "Produto: " << "Eletronico " << nome << " | " << "Preco: " << preco << " | " << "Marca: " << marca << endl;
        }

};

int main() {
    Produto p = Produto("Blusa", 90.00);
    p.descrever();

    Livro l = Livro("Narnia", 15.50, "C.S. Lewis");
    l.descrever();

    Eletronico e = Eletronico("Samsung Galaxy S20", 2754.90, "Samsung");
    e.descrever();
}