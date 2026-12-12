#include "mat.h"
#include <stdio.h>
#include <stddef.h>

void mat_print(matrix m) {
    for(size_t i = 0; i < m.rows; ++i) {
	for(size_t j = 0; j < m.cols; ++j) {
	    printf(" %f", m.data[i * m.cols + j]);
	}
	
	printf("\n");
    }
}

// a * b = c
// c = a * b
void mat_mul(matrix c, matrix a, matrix b) {
    for (size_t i = 0; i < c.rows; ++i) {
	for (size_t j = 0; j < c.cols; ++j) {
	    uint32_t c_ix = i * c.cols + j;
	    
	    c.data[c_ix] = 0.0f;

	    for (size_t k = 0; k < a.cols; ++k) {
		c.data[c_ix] += a.data[i * a.cols + k] * b.data[k * b.cols + j];
	    }
	}
    }
}
