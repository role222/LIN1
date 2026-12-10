#ifndef ITERATION_H
#define ITERATION_H

#include <valarray>
std::valarray<double> Iteration(const std::valarray<double> &ms, int N, int M, double Eps = 10e-7);

#endif //ITERATION_H