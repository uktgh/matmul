#include <stdio.h>
#include "mat/mat.h"

int main() {
    matrix a = {.rows = 2, .cols = 2, .data = (float[]){1, 2, 3, 4}};
    matrix b = {.rows = 2, .cols = 2, .data = (float[]){4, 3, 2, 1}};
    matrix c = {.rows = 2, .cols = 2, .data = (float[4]){0}};

    mat_mul(c, a, b);
    mat_print(c);

    printf("sizeof matrix pointer: %zu\n", sizeof(matrix *));
    printf("sizeof matrix:         %zu\n", sizeof(matrix));

    return 0;
}
