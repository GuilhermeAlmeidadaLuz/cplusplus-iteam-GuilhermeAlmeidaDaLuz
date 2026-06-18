#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Restaurante
{
private:
    string nome;
    vector<string> pratosDisponiveis;

public:
    // Constructor
    Restaurante() {};

    // getters:
    string getNome() const { return nome; }

    vector<string> getPratosDisponiveis() const
    {
        return pratosDisponiveis;
    }

    // setters:
    bool setNome(string nome)
    {
        if (!nome.empty())
        {
            this->nome = nome;
            return true;
        }
        else
        {
            cout << "Nome nao pode ser vazio!" << endl;
            return false;
        }
    }

    bool setPratosDisponiveis(string nomePrato)
    {
        this->pratosDisponiveis.push_back(nomePrato);
        return true;
    }

    // demais métodos:
    void adicionarPrato(string nomePrato)
    {
        if (!nomePrato.empty())
        {
            for (string nome : getPratosDisponiveis())
            {
                if (nomePrato == nome)
                {
                    cout << "Prato ja cadastrado! Tente outro..." << endl;
                }
            }
            setPratosDisponiveis(nomePrato);
            cout << nomePrato << " inserido com sucesso!" << endl;
        }
        else
        {
            cout << "\n"
                 << "Nenhum nome informado!" << endl;
        }
    }

    string listarCardapio()
    {
        string cardapioFormatado = "";
        for (int i = 0; i < this->pratosDisponiveis.size(); i++)
        {
            cardapioFormatado = cardapioFormatado + to_string(i + 1) + " - " + pratosDisponiveis[i] + "\n";
        }
        if (!cardapioFormatado.empty())
        {
            return cardapioFormatado;
        }
        else
        {
            return "\nCardarpio Vazio! Adicione algum prato...\n";
        }
    }

    string atenderCliente(string nomeCliente, string pratoDesejado)
    {
        if (!pratoDesejado.empty())
        {
            if (getPratosDisponiveis().size() > 0)
            {
                for (string nome : getPratosDisponiveis())
                {
                    if (pratoDesejado == nome)
                    {
                        return "\nPedido confirmado para " + nomeCliente + "! " + pratoDesejado + " em preparacao...\n";
                    }
                }
                return "\n" + pratoDesejado + " nao existe no cardapio! Tente pedir outro..." + "\n";
            }
            else
            {
                return "\nPratos Esgotados, a cozinha fechou!\n";
            }
        }
        else
        {
            return "\nVoce precisa digitar um nome para o prato...\n";
        }
    }
};

Restaurante factoryRestaurante()
{
    return Restaurante();
}

string exibirRestaurantes(vector<Restaurante> restaurantes)
{
    string listaDeRestaurantes = "";
    for (int i = 0; i < restaurantes.size(); i++)
    {
        listaDeRestaurantes = listaDeRestaurantes + to_string(i + 1) + " - " + restaurantes[i].getNome() + "\n";
    }
    if (!listaDeRestaurantes.empty())
    {
        return listaDeRestaurantes;
    }
    else
    {
        cout << "\nNenhum restaurante! Adicione um...\n";
    }
    return listaDeRestaurantes;
}

int main()
{
    string menuInicial = "\n\tMenu Inicial para Restaurantes\n1 - Criar Restaurante\n2 - Listar Restaurantes e Selecionar\n3 - Fechar sistema";
    int escolhaMenu;
    int escolhaSubMenu;
    bool ligado = true;

    string nomeRestaurante;
    bool possuiNome;
    vector<Restaurante> restaurantes;

    string listaDeRestaurantes;
    int selecionado;
    string menuRestaurante = "\n1 - Adicionar Prato\n2 - Listar Cardapio\n3 - Atender Cliente\n4 - Retornar ao Menu Inicial";
    string nomeCliente;
    string nomePrato;
    while (ligado)
    {
        cout << "\n============================================";
        cout << menuInicial << endl;
        cout << "============================================";
        cout << "\nOpcao: ";
        cin >> escolhaMenu;

        if (cin.fail())
        { // verifica se falhou com opção diferente de int,
            cin.clear();
            cin.ignore(10000, '\n');
        }

        switch (escolhaMenu)
        {
        case 1:
            cout << "\nDigite o nome do seu restaurante: ";
            getline(cin >> ws, nomeRestaurante);

            if (!nomeRestaurante.empty())

            {
                Restaurante restaurante = factoryRestaurante(); // retorna um objeto restaurante
                possuiNome = restaurante.setNome(nomeRestaurante);
                if (possuiNome)
                {
                    restaurantes.push_back(restaurante);
                }
                else
                {
                    cout << "Nao foi possivel criar restaurante com esse nome: " << nomeRestaurante << endl;
                }
            }
            else
            {
                cout << "\nNome invalido!" << endl;
            }

            break;
        case 2:
            listaDeRestaurantes = exibirRestaurantes(restaurantes);
            cout << "\n\tRestaurantes Cadastrados" << endl;
            cout << "============================================" << endl;
            cout << listaDeRestaurantes << endl;
            cout << "============================================" << endl;
            if (restaurantes.size() > 0)
            {
                cout << "\nSelecione (0 para voltar): ";
                cin >> selecionado;
                if (cin.fail())
                { // verifica se falhou com opção diferente de int,
                    cin.clear();
                    cin.ignore(10000, '\n');
                }

                while (selecionado > 0 && selecionado <= restaurantes.size())
                {
                    Restaurante &restauranteAtual = restaurantes[selecionado - 1];
                    cout << "\n\n\t\t" << restauranteAtual.getNome() << endl;
                    cout << "============================================" << endl;
                    cout << menuRestaurante << endl;
                    cout << "============================================" << endl;
                    cout << "Opcao do Restaurante (4, para retornar): ";
                    cin >> escolhaSubMenu;

                    if (cin.fail())
                    { // verifica se falhou com opção diferente de int,
                        cin.clear();
                        cin.ignore(10000, '\n');
                    }

                    switch (escolhaSubMenu)
                    {
                    case 1:
                        // adicionar prato
                        cout << "\n"
                             << "Prato a ser adicionado: ";
                        getline(cin >> ws, nomePrato);
                        restauranteAtual.adicionarPrato(nomePrato);
                        nomePrato = "";
                        break;
                    case 2:
                        // listar cardapio
                        cout << "\n\n\tCardapio - " << restauranteAtual.getNome() << endl;
                        cout << "============================================" << endl;
                        cout << restauranteAtual.listarCardapio();
                        cout << "============================================" << endl;
                        break;
                    case 3:
                        // atender cliente
                        cout << "\nAtendimento ao Cliente Iniciado..." << endl;
                        cout << "Nome do Cliente: ";
                        getline(cin >> ws, nomeCliente);
                        cout << "Nome do prato desejado: ";
                        getline(cin >> ws, nomePrato);

                        cout << restauranteAtual.atenderCliente(nomeCliente, nomePrato);
                        break;
                    case 4:
                        // retornar ao menu inicial
                        selecionado = 0;
                        cout << "\nRetornando ao Menu Inicial...\n";
                        break;
                    default:
                        cout << "\nNumero digitado invalido! Tente novamente..." << endl
                             << endl;
                        break;
                    }
                }
            }

            break;
        case 3:
            cout << "\nFechando o sistema..." << endl;
            ligado = false;
            break;
        default:
            cout << "\nNumero digitado invalido! Tente novamente..." << endl
                 << endl;
            break;
        }
    }
    return 0;
}