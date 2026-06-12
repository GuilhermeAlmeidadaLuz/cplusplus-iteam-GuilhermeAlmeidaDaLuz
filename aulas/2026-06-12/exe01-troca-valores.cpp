#include <iostream>
using namespace std;

void trocar(int * a, int * b) {
    // exemplo -> *a = 30, *b = 20
    *a = *a + *b;   // exemplo -> *a = 30 + 20 = 50
    *b = *a - *b;   // exemplo -> *b = 50 - 20 = 30
    *a = *a - *b;   // exemplo -> *a = 50 - 30 = 20
    // exemplo -> final da execução -> *a = 20, *b = 30
}

int main() {
    int *num1, *num2;
    int valor;

    cout << "===================================" << endl;
    cout << "Programa para Inversao de Valores: " << endl;
    cout << "===================================" << endl;
    
    cout << "numero 1: ";
    cin >> valor;   // armazena o valor
    *num1 = valor;  // num1 é ponteiro que aponta para o valor
    cout << "numero 1: " << *num1 << " | " << "endereco do ponteiro &num1: " << &num1 << " | " << "endereco que o ponteiro num1 guarda: " << num1 << " com valor em *num1: " << *num1 << endl << endl;

    cout << "numero 2: ";
    cin >> valor;   // sobrescreve o valor
    *num2 = valor;  // num2 é ponteiro que aponta para o valor
    cout << "numero 2: " << *num2 << " | " << "endereco do ponteiro &num2: " << &num2 << " | " << "endereco que o ponteiro num2 guarda: " << num2 << " com valor em *num2: " << *num2 << endl << endl;
    
    cout << "numero 1: " << *num1 << " | " << "endereco do ponteiro &num1: " << &num1 << " | " << "endereco que o ponteiro num1 guarda: " << num1 << " com valor em *num1: " << *num1 << endl;

    // valor = 0; // experimente trocar (*num1 = valor) por (num1 = &valor); e (*num2 = valor) por (num2 = &valor), para ver o que acontece com as duas linhas seguintes - a mudança ocorrerá nos dois
    // cout << "numero 1: " << *num1 << " | " << "endereco do ponteiro &num1: " << &num1 << " | " << "endereco que o ponteiro num1 guarda: " << num2 << " com valor em *num1: " << *num1 << endl;
    // cout << "numero 2: " << *num2 << " | " << "endereco do ponteiro &num2: " << &num2 << " | " << "endereco que o ponteiro num2 guarda: " << num2 << " com valor em *num2: " << *num2 << endl;
    

    trocar(num1, num2); // passagem do ponteiro em si que carrega um endereço de memória que não é o dele como valor,
    // ou seja, a variável que nomeia o ponteiro. 
    // &num1, &num2 -> endereços dos próprios ponteiros; 
    // *num1, *num2 -> valores de algum lugar na memória que os ponteiro apontam com base no endereço que não é o dele.
 
    cout << "===================================" << endl;
    cout << "\tValores Invertidos" << endl;
    cout << "===================================" << endl;
    cout << "numero 1: " << *num1 << " | " << "endereco do ponteiro &num1: " << &num1 << " | " << "endereco que o ponteiro num1 guarda: " << num2 << " com valor em *num1: " << *num1 << endl;
    cout << "numero 2: " << *num2 << " | " << "endereco do ponteiro &num2: " << &num2 << " | " << "endereco que o ponteiro num2 guarda: " << num2 << " com valor em *num2: " << *num2 << endl << endl;
    
    return 0;
}