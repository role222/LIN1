#include <valarray>
#include "Det.h"

double Det(const std::valarray<double> &ms, int M){
    if(M == 2) return ((ms[0] * ms[M + 1]) - (ms[1] * ms[M]));
    else if(M == 1) return ms[0];
    std::valarray<double> sm;
    sm.resize((M - 1) * (M - 1));
    double det = 0;

    for(int i = 0; i < M; i++){

        for(int x = 1; x < M; x++){
            for(int y = 0; y < M - 1; y++){
                if(y >= i) sm[((x - 1) * (M - 1)) + y] = ms[(x * M) + y+1];
                else sm[((x - 1) * (M - 1)) + y] = ms[(x * M) + y];
            }
        }
        double otv = (i%2 == 1 ? (-1) : 1) * Det(sm, M - 1) * ms[i];
        det += otv;

    }

    return det;
}