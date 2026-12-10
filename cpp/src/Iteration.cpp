#include <valarray>
#include "Iteration.h"

std::valarray<double> Iteration(const std::valarray<double> &ms, int N, int M, double Eps){
    std::valarray<double> sm = ms;
    std::valarray<double> X1;
    std::valarray<double> X2;
    X1.resize(M);
    X2.resize(M);

    for(int i = 0; i < M; i++) {
        double d_el = sm[i * (N + 1)];
        for (int k = 0; k < N; ++k) {
            sm[i * N + k] /= d_el;
        }
    }

    while(true){
        for(int i = 0; i < M; i++){
            X1[i] = sm[(i * N) + M];
            for(int j = 0; j < M; j++) if(i!=j) X1[i] -= X2[j] * sm[(i * N) + j];
        }

        bool flag = true;
        for(int i = 0; i < M; i++) if(std::abs(X1[i] - X2[i]) > Eps) flag = false;
        if(flag) break;

        for(int i = 0; i < M; i++) X2[i] = X1[i];
    }
    return X2;
}