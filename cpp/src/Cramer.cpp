#include <valarray>
#include "Raw_co.h"
#include "Cramer.h"
#include "Det.h"

std::valarray<double> rebuild_ms(const std::valarray<double> &ms, int i, int N, int M){

    std::valarray<double> sm;

    sm.resize(M * M);

    for(int x = 0; x < M; x++)
        for(int y = 0; y < M; y++)
            if(y != i) sm[(x * M) + y] = ms[(x * N) + y];
            else sm[(x * M) + i] = ms[(x * N) + M];
    
    return sm;
}

std::valarray<double> Cramer(const std::valarray<double> &ms, int N, int M){
    std::valarray<double> sm;
    sm.resize(M * M);

    std::valarray<double> mm = rawco(ms, N, M);

    double Te = Det(mm, M);

    std::valarray<double> X_ms;
    X_ms.resize(M);
    
    for(int i = 0; i < M; i++){
        sm = rebuild_ms(ms, i, N, M);
        X_ms[i] = Det(sm, M);
    }
    X_ms /= Te;

    return X_ms;
}