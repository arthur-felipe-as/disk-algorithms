#include "algorithmUtils.hpp"
using namespace std;

void printIntroScreen() {
    cout << "=================================================\n"
         << "Simulador de Algoritmos de Escalonamento de Disco\n"
         << "=================================================" << endl;

    cout << "\n"
         << "  [1] Testes fixos nº 1 (ainda não implementado)\n"
         << "  [2] Testes fixos nº 2 (ainda não implementado)\n"
         << "  [3] Insira seus próprios dados!\n"
         << "  [4] Fechar o programa\n\n"
         << "Digite a opção desejada e pressione [ENTER]\n" << endl;
}

string startup(string &sysMessage) {
    printIntroScreen();
    cout << sysMessage;
    sysMessage = "";

    string input {""};
    getline(cin, input);
    return input;
}

int main() {

    bool mainLoop {true};
    string systemMessage {""};

    while(mainLoop == true) {
        string command = startup(systemMessage);
        if (command == "1") {
            cout << "1" << endl;
        }
        else if (command == "2") {
            cout << "2" << endl;
        }
        else if (command == "3") {
            customTestSuite();
        }
        else if (command == "4") {
            mainLoop = false;
        }
        else {
            systemMessage = "Opção inválida. Tente novamente.\n";
        }
    }
    


    return EXIT_SUCCESS;
}