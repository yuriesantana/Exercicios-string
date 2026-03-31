#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

void moverCursor(int col, int lin) {
    COORD pos = { (SHORT)col, (SHORT)lin };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void limparTela() {
    system("cls");
}

int main() {
    string msg;

    cout << "Digite a mensagem: ";
    getline(cin, msg);

    int tamanho = msg.size();
    int col_inicio = (80 - tamanho) / 2;

    limparTela();

    for (int lin = 5; lin <= 20; lin++) {
        for (int i = 0; i < tamanho; i++) {
            if (lin > 5) {
                moverCursor(col_inicio + i, lin - 1);
                cout << ' ';
            }
            moverCursor(col_inicio + i, lin);
            cout << msg[i];
        }
        Sleep(100);
    }

    moverCursor(0, 22);
    cout << "Pressione ENTER para sair...";
    cin.get();

    return 0;
}