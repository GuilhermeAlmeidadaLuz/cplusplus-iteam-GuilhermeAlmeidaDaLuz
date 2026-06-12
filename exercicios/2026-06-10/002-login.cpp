#include <iostream>
using namespace std;
#include <string>

int main()
{

    bool authenticated = false;
    string login, password;
    int attempts = 1;

    while (!authenticated && attempts <= 3)
    {
        cout << "Digite o login: " << endl;
        cin >> login;
        cout << "Digite a senha: " << endl;
        cin >> password;

        if (login == "gui" && password == "1234")
        {
            authenticated = true;
            cout << "[SISTEMA] Autenticado para " << login << endl;
            cout << "[SISTEMA] Voce esta no menu principal!" << endl;
        }
        else
        {
            cout << "[SISTEMA] Nao foi possivel efetuar login, voce ja fez " << attempts << "/3" << " tentativas" << endl;
            attempts ++;
        }
    }

}