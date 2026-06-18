#include <iostream>
using namespace std;



class Pessoa {
    protected:
        string nome;
    public:
        Pessoa(string n, int i) : nome(n) {}

        virtual void falar() {
            cout << nome << " esta falando." << endl;
        }
};

class Professor : public Pessoa {
    private:
        string disciplina;
    public:
        Professor(string n, int i, string d) : Pessoa(n, i), disciplina(d) {}

        void falar() override {
            cout << "Professor(a) " << nome << " esta ensinando " << disciplina << "." << endl;
        }
};

class Aluno : public Pessoa {
    private:
        int matricula;
    public:
        Aluno(string n, int i, int m) : Pessoa(n, i), matricula(m) {}
    
        void falar() override {
            cout << "Aluno(a) " << nome << " (matricula: " << matricula << ") esta aprendendo."<< endl;
        }
};

void fazerFalar(Pessoa *p) {
    p->falar();
}

int main() {
    // Pessoa p("Maria");
    // Professor prof("Carlos", "Matematica");
    // Aluno aluno("Ana", 101);

    // p.falar();
    // prof.falar();
    // aluno.falar();

    // Pessoa* p1 = new Pessoa("Joao", 13);
    // Pessoa* p2 = new Professor("Ricardo", 14, "Fisica");
    Pessoa* p3;
    p3 = new Aluno("Marina", 15, 202);

    // fazerFalar(p1);
    // fazerFalar(p2);
    fazerFalar(p3);

    // delete p1;
    // delete p2;
    delete p3;


    return 0;
}