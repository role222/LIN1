#include <valarray>
#include <iostream>
#include "print_ms.h"

void print_ms(const std::valarray<double> &ms, int N, int M){
    for(int i = 0; i < M; i++) {
        for(int j = 0; j < N; j++) std::cout << ms[(i * N) + j] << "  ";
        std::cout << "\n";
    }
}