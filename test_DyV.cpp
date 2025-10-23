#include <iostream>
#include <vector>
#include <chrono>
#include "DyV.h"

int main() {
    // Búsqueda binaria
    std::vector<int> asc{1, 3, 5, 7, 9};
    std::vector<int> desc{9, 7, 5, 3, 1};

    std::cout << "BusquedaBinaria(7): " << BusquedaBinaria(7, asc, 0, asc.size() - 1) << std::endl;
    std::cout << "BusquedaBinaria_INV(7): " << BusquedaBinaria_INV(7, desc, 0, desc.size() - 1) << std::endl;

    // QuickSort
    std::vector<int> desordenado{9, 2, 5, 1, 7, 3};

    auto start = std::chrono::system_clock::now();
    QuickSort(desordenado, 0, desordenado.size() - 1);
    auto end = std::chrono::system_clock::now();

    std::chrono::duration<float, std::milli> duration = end - start;
    std::cout << "Tiempo QuickSort: " << duration.count() << " ms" << std::endl;

    std::cout << "Vector ordenado: ";
    for (int val : desordenado) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    return 0;
}

