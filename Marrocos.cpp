#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string msg;

    cout << "Digite a mensagem: ";
    getline(cin, msg);

    // Remove espacos e converte para maiusculas
    string limpa = "";
    for (int i = 0; i < msg.size(); i++) {
        if (msg[i] != ' ') {
            limpa += toupper(msg[i]);
        }
    }

    // Verifica palindromo comparando com o reverso
    string reverso = limpa;
    reverse(reverso.begin(), reverso.end());

    cout << endl;
    if (limpa == reverso) {
        cout << "\"" << msg << "\" EH UM PALINDROMO!" << endl;
    } else {
        cout << "\"" << msg << "\" NAO EH UM PALINDROMO." << endl;
    }

    cout << endl << "Pressione ENTER para sair...";
    cin.get();

    return 0;
}