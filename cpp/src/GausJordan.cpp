#include <valarray>
#include "GausJordan.h"

std::valarray<double> GausJordan(const std::valarray<double> &ms, int N, int M){
    std::valarray<double> sm = ms;
    for(int i = 0; i < M; i++){
        int max_indx = i;
        for(int j = i+1; j < M; j++) if(abs(sm[(max_indx * N) + i]) < abs(sm[(j * N) + i])) max_indx = j;

        std::slice sl_i(i * N, N, 1);
        std::slice sl_max(max_indx * N, N, 1);

        std::valarray<double> tmp = sm[sl_max];
        sm[sl_max] = sm[sl_i];
        sm[sl_i] = tmp;
    }

    for(int i = 0; i < M; i++){
        std::slice ls(i * N, N, 1);
        double sm_d_el = sm[i * (N+1)];
        for (int k = 0; k < N; ++k) {
            sm[i * N + k] /= sm_d_el;
        }

        for(int j = i+1; j < M; j++) {
            std::valarray<double> mm = sm[ls];
            std::slice sl(j * N, N, 1);
            sm[sl] -= mm * sm[(j * N) + i];
        }
    }

    std::valarray<double> X_ms;
    X_ms.resize((N - M) * M);

    for(int i = M-1; i >= 0; i--){
        for(int x = 0; x < N - M; x++){
            X_ms[(x * M) + i] = sm[(i * N) + M + x];
            for(int j = 0; j < M; j++){
                if(j != i) X_ms[(x * M) + i] -= sm[(i * N) + j] * X_ms[(x * M) + j];
            }
            X_ms[(x * M) + i] /= sm[i * (N+1)];
        }
    }

    return X_ms;
}