#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<string> dividir(const string& linha) {
    vector<string> partes;
    string parte = "";
    for (int i = 0; i <= (int)linha.size(); i++) {
        if (i == (int)linha.size() || linha[i] == ' ') {
            if (!parte.empty()) {
                partes.push_back(parte);
                parte = "";
            }
        } else {
            parte += linha[i];
        }
    }
    return partes;
}

string maiusculas(const string& s) {
    string resultado = s;
    for (char& c : resultado) c = toupper(c);
    return resultado;
}

string formatarCitacao(const string& nomeCompleto) {
    vector<string> partes = dividir(nomeCompleto);

    if (partes.empty()) return "";
    if (partes.size() == 1) return maiusculas(partes[0]);

    string sobrenome = maiusculas(partes.back());

    string nomes = "";
    for (int i = 0; i < (int)partes.size() - 1; i++) {
        if (i > 0) nomes += " ";
        nomes += partes[i];
    }

    return sobrenome + ", " + nomes;
}

int main() {
    vector<string> nomes;
    string linha;

    cout << "Digite os nomes (linha em branco para encerrar):" << endl << endl;

    while (true) {
        cout << "> ";
        getline(cin, linha);
        if (linha.empty()) break;
        nomes.push_back(linha);
    }

    if (nomes.empty()) {
        cout << "Nenhum nome informado." << endl;
        return 0;
    }

    cout << endl;
    cout << "========================================" << endl;
    cout << "  NOMES EM FORMATO BIBLIOGRAFICO" << endl;
    cout << "========================================" << endl << endl;

    for (int i = 0; i < (int)nomes.size(); i++) {
        cout << i + 1 << ". " << formatarCitacao(nomes[i]) << endl;
    }

    cout << endl << "========================================" << endl;
    cout << nomes.size() << " nome(s) processado(s)." << endl;

    cout << endl << "Pressione ENTER para sair...";
    cin.get();

    return 0;
}