#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

typedef struct {
    uint32_t rows, cols;
    float *data;
} matrix;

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
void mat_mul(matrix c, matrix a, matrix b) {}

int main() {
    matrix a = {.rows = 2, .cols = 2, .data = (float[]){1, 2, 3, 4}};
    matrix b = {.rows = 2, .cols = 2, .data = (float[]){0}};
    matrix c = {.rows = 2, .cols = 2, .data = (float[]){0}};

    mat_print(a);

    mat_mul(a, b, c);

    mat_print(a);

    printf("sizeof matrix pointer: %zu\n", sizeof(matrix *));
    printf("sizeof matrix:         %zu\n", sizeof(matrix));

    return 0;
}
