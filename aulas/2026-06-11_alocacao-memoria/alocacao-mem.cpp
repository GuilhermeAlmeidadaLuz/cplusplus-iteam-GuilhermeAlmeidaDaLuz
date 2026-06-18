#include <iostream>
using namespace std;


int main() {
    int * pi = new int;
    *pi = 1001;
    cout << "Endereço do ponteiro pi: " << pi << endl;
    cout << "Valor que o ponteiro pi aponta: " << *pi << endl;
    
    
    double * pd = new double;
    *pd = 500.35;
    cout << "Endereço do ponteiro pd: " << pd << endl;
    cout << "Valor que o ponteiro pd aponta: " << *pd << endl;

    sizeof(pi);
}