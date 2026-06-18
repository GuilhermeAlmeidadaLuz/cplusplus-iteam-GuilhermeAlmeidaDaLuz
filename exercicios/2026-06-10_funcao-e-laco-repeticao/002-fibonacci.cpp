#include <iostream>
using namespace std;

int fibonacci(int term_position) {
    // base cases:
    if (term_position == 0) {
        return 0;
    }

    if (term_position == 1) {
        return 1;
    }

    return fibonacci(term_position - 1) + fibonacci(term_position - 2);
}


int main () {
    int number;
    cout << "Digite a posicao desejada na sequencia de fibonacci: ";
    cin >> number;
    for (int i = 0; i <= number; i++) {
        cout << "indice " << i << ": " << fibonacci(i) << endl; 
    }
    cout << "\nIndice " << number << " na sequencia de fibonacci eh: " << fibonacci(number);
}