#include <iostream>
#include <vector>
#include <memory>
#include <optional>
using namespace std;

class No {
    public:
        int valor;
        optional<int> indice_esquerda;
        optional<int> indice_direita;

    No(int valor, optional<int> esquerda = nullopt, optional<int> direita = nullopt) : valor(valor), indice_esquerda(esquerda), indice_direita(direita) {}
};

class ArvoreBinaria {
    private:
        vector<No> nos;
        // No* raiz;
    
    public:
        void adicionarNo(int valor, optional<int> indice_esquerda = nullopt, optional<int> indice_direita = nullopt) {
            No no(valor, indice_esquerda, indice_direita);
            nos.push_back(no);
        }

        void exibir() const {
            for (size_t i = 0; i < nos.size(); i++) {
                cout << "Nó " << i << ": valor = " << nos[i].valor;

                if (nos[i].indice_esquerda.has_value()) {
                    cout << ", esquerda = " << nos[i].indice_esquerda.value();
                } else {
                    cout << ", esquerda = None";
                }
                
                if (nos[i].indice_direita.has_value()) {
                    cout << ", direita = " << nos[i].indice_direita.value();
                } else {
                    cout << ", direita = None";
                }
            }
            cout << endl;
        }

        void percorrerEmOrdem(optional<int> indice = 0) {
            if (!indice.has_value()) {
                return;
            }

            int idx = indice.value();

            if (idx < 0 || idx >= )
        }
};

int main() {
    ArvoreBinaria arvore;

    arvore.adicionarNo(10, 1, 2);
    arvore.adicionarNo(5, nullopt, 3);
    arvore.adicionarNo(15);
    arvore.adicionarNo(7);

    cout << "Estrutura da Arvore:" << endl;

}