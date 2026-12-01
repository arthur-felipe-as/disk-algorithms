#ifndef ALGORITHMS_HPP
#define ALGORITHMS_HPP

#include <iostream>
#include <vector>

// First Come, First Served
std::vector<int> fcfs(std::vector<int> requests, int startingPosition, int& totalDistance) {

    std::vector<int> queue;
    int cabecotePosition = startingPosition;

    for (int i = 0; i < requests.size(); ++i) {
        // Solicitações vão para a fila na ordem em que foram solicitadas.
        totalDistance += std::abs(cabecotePosition - requests[i]);
        cabecotePosition = requests[i];

        queue.push_back(requests[i]);

        std::cout << "\n" << i + 1 << "º Passo:\n"
                  << requests[i] << " adicionado à fila.\n"
                  << "Distância percorrida acumulada: " << totalDistance << "\n" << std::endl;

    }

    return queue;
}

// Shortest Seek Time First
std::vector<int> sstf(std::vector<int> requests, int startingPosition, int& totalDistance) {

    std::vector<int> queue;
    // TODO: Mandar para a saída padrão o passo a passo da execução do
    // algoritmo, atualizando a distância percorrida, e retornar um
    // vector que mostra a ordem final de processamento das solicitações
    return queue;
}

// Algoritmo do Elevador
std::vector<int> scan(std::vector<int> requests, int startingPosition, int& totalDistance) {

    std::vector<int> queue;
    // TODO: Mandar para a saída padrão o passo a passo da execução do
    // algoritmo, atualizando a distância percorrida, e retornar um
    // vector que mostra a ordem final de processamento das solicitações
    return queue;
}

// SCAN Circular
std::vector<int> c_scan(std::vector<int> requests, int startingPosition, int& totalDistance) {

    std::vector<int> queue;
    // TODO: Mandar para a saída padrão o passo a passo da execução do
    // algoritmo, atualizando a distância percorrida, e retornar um
    // vector que mostra a ordem final de processamento das solicitações
    return queue;
}

#endif