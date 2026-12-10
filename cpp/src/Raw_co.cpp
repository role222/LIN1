#include <valarray>
#include "Raw_co.h"

std::valarray<double> rawco(const std::valarray<double> &ms, int N, int M){
    std::valarray<double> sm;
    sm.resize(M*M);
    for(int i = 0; i < M; i++) for(int j = 0; j < M; j++) sm[(i * M) + j] = ms[(i * N) + j];
    return sm;
}