#ifndef READ_H
#define READ_H

#include <valarray>
bool file_read(const char* path, std::valarray<double> &read_ms, int &N, int &M);

#endif //READ_H
