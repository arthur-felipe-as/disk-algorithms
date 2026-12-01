#ifndef ALGORITHMUTILS_HPP
#define ALGORITHMUTILS_HPP

#include <iostream>
#include <vector>

void printAlgorithmChoosingText() {

    std::cout << "================================\n"
              << "Escolha um algoritmo para testar\n"
              << "================================" << std::endl;

    std::cout << "\n"
         << "  [1] FCFS (First Come, First Served)\n"
         << "  [2] SSTF (Shortest Seek Time First)\n"
         << "  [3] SCAN (Algoritmo do Elevador)\n"
         << "  [4] C-SCAN (SCAN Circular)\n\n"
         << "Digite a opção desejada e pressione [ENTER]\n" << std::endl;

}

void printQueue(std::vector<int> queue) {
    std::cout << "Fila atual: [";

    for (int i = 0; i < queue.size(); ++i) {
        std::cout << " " << queue[i];

        if (i != (queue.size() - 1)) {
            std::cout << ",";
        }

    }
    std::cout << " ]" << std::endl;
}

int chooseAlgorithm(std::string choice) {
    if (choice == "1") {
        return 1;
    }
    else if (choice == "2") {
        return 2;
    }
    else if (choice == "3") {
        return 3;
    }
    else if (choice == "4") {
        return 4;
    }
    else {
        return 0;
    }
}

void gatherData(int &startingPosition, int& requestAmount, std::vector<int>& requests) {
    std::cout << "\nDigite a posição inicial do cabeçote (número inteiro): ";
    std::cin >> startingPosition;
    std::cout << "\nDigite a quantidade de solicitações que serão processadas (número inteiro): ";
    std::cin >> requestAmount;

    for (int i = 0; i < requestAmount; ++i) {
        int newRequest {};
        std::cout << "\n\nDigite a " << i + 1 << "º solicitação (número inteiro): ";
        std::cin >> newRequest;
        requests.push_back(newRequest);
        printQueue(requests);
    }
}

void customTestSuite() {

    printAlgorithmChoosingText();
    std::string input {""};
    getline(std::cin, input);
    int choice = chooseAlgorithm(input);

    std::vector<int> requests;
    int startingPosition {};
    int requestAmount {};

    switch (choice)
    {
    case 1:
        gatherData(startingPosition, requestAmount, requests);
        // fcfs();
        break;
    
    case 2:
        gatherData(startingPosition, requestAmount, requests);
        // sstf();
        break;
    
    case 3:
        gatherData(startingPosition, requestAmount, requests);
        // scan();
        break;
    
    case 4:
        gatherData(startingPosition, requestAmount, requests);
        // c_scan();
        break;
    
    default:
        break;
    }

}

#endif