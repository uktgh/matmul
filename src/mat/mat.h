#ifndef _MAT_H
#define _MAT_H

#include <stdint.h>

typedef struct {
    uint32_t rows, cols;
    float *data;
} matrix;

void mat_print(matrix m);
void mat_mul(matrix c, matrix a, matrix b);

#endif

