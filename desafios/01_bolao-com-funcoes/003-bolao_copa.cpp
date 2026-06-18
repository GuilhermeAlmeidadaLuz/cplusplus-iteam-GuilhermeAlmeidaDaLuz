#include <iostream>
#include <string>

using namespace std;

int verifica_pontuacao(char palpite[], string times) {
    int gols_time_1 = palpite[0] - '0'; // '0' -> 48 4948
    int gols_time_2 = palpite[2] - '0'; // '0' -> 48

    // cout << "Gols time 1: " << gols_time_1 << endl;
    // cout << "Gols time 2: " << gols_time_2 << endl;

    if (times == "BRA x EGT") {
        // time 1 - BRA
        // time 2 - EGT
        if ( (gols_time_1 == 3) && (gols_time_2 == 0) ) {
            // acertou o placar de BRA 3 x 0 EGT
            cout << "Acertou o placar, +10 pontos\n";
            return 10;
        } else if ( gols_time_1 > gols_time_2){
            // acertou ganhador - time 1 - BRA
            cout << "Acertou o ganhador, +5 pontos\n";
            return 5;
        }
    } else if (times == "RSA x MAR") {
        // time 1 - RSA
        // time 2 - MAR
        if ( (gols_time_1 == 1) && (gols_time_2 == 1) ) {
            // acertou o placar de RSA 1 x 1 MAR
            cout << "Acertou o placar, +10 pontos\n";
            return 10;
        }
        
    } else if (times == "FRA x ARG") {
        // time 1 - FRA
        // time 2 - ARG
        if ( (gols_time_1 == 1) && (gols_time_2 == 2) ) {
            // acertou o placar de FRA 1 x 2 ARG
            cout << "Acertou o placar, +10 pontos\n";
            return 10;
        } else if ( gols_time_2 > gols_time_1){
            // acertou ganhador - time 2 - ARG
            cout << "Acertou o ganhador, +5 pontos\n";
            return 5;
        }

    } else if (times == "GER x COS") {
        // time 1 - GER
        // time 2 - COS
        if ( (gols_time_1 == 4) && (gols_time_2 == 2) ) {
            // acertou o placar de GER 4 x 2 COS
            cout << "Acertou o placar, +10 pontos\n";
            return 10;
        } else if ( gols_time_1 > gols_time_2){
            // acertou ganhador - time 1 - GER
            cout << "Acertou o ganhador, +5 pontos\n";
            return 5;
        }
    }

    // não acertou nada, sem pontuação
    return 0;
    
}

int main() {
    char palpite[4]; // 3 mais 1 do \0
    int resultado = 0;
    string ranking = "";
    bool empatou = false;
    string nome;
    string jogador1;
    string jogador2;
    
    int maior_pontuacao = 0;
    string ganhador = "";
    int menor_pontuacao = 0;
    string perdedor = "";

    cout << "===================================" << endl;
    cout << "\t\tBolao da Copa" << endl;
    cout << "===================================" << endl;

    for (int i = 0; i < 2; i++) {

        cout << "Nome do Jogador " << i + 1 << ": ";
        cin >> nome;

        if (i == 0) {
            jogador1 = nome;
        } else {
            jogador2 = nome;
        }

        cout << "Placar de BRA x EGT (ex.: _x_): ";
        cin >> palpite;
        resultado = resultado + verifica_pontuacao(palpite, "BRA x EGT");

        cout << "\nPlacar de RSA x MAR (ex.: _x_): ";
        cin >> palpite;
        resultado = resultado + verifica_pontuacao(palpite, "RSA x MAR");

        cout << "\nPlacar de FRA x ARG (ex.: _x_): ";
        cin >> palpite;
        resultado = resultado + verifica_pontuacao(palpite, "FRA x ARG");

        cout << "\nPlacar de GER x COS (ex.: _x_): ";
        cin >> palpite;
        resultado = resultado + verifica_pontuacao(palpite, "GER x COS");

        cout << "\nVoce fez " << resultado << " pontos!\n\n";

        if (resultado > maior_pontuacao) {
            maior_pontuacao = resultado;    
            perdedor = ganhador;    // dessa forma, quem estava ganhando vira o perdedor e o ganhador passa a ser o outro jogador
            ganhador = nome;

        } else if (resultado < maior_pontuacao) {
            menor_pontuacao = resultado;
            perdedor = nome;
        } else {
            empatou = true;
        }

        resultado = 0;
        nome = "";
    }

    if (empatou) {
        // ambos na primeira posição
        cout << "================" << endl;
        cout << "\n\tRanking:" << endl;
        cout << "================" << endl;
        cout << "1 - " << jogador1 << " - " << maior_pontuacao << " pontos" << endl;
        cout << "1 - " << jogador2 << " - " << menor_pontuacao << " pontos" << endl <<endl;
    } else {
        // não empatou
        cout << "================================" << endl;
        cout << "\n\tRanking:" << endl;
        cout << "================================" << endl;
        cout << "1 - " << ganhador << " - " << maior_pontuacao << " pontos" << endl;
        cout << "2 - " << perdedor << " - " << menor_pontuacao << " pontos" << endl;
    }

    

    return 0;
}