## Lightweight 2d matrix library in c

To rapresent a matrix i use a struct that just stores rows, cols and a float *data pointer. Instead of handling malloc inside the library, i leave memory management entirely to the calles - that way, you can quickly allocate small matrices right on the stack using compound literals, or pass in pre-allocated buffers without my library dictating how memory works.

First, i wrote mat_print() to loop through the rows and columns in row-major order (i * cols + j) so we can inspect the value. Next, for matrix multiplication, i designed the interface as mat_mul(c, a, b) - putting the destination matrix c first so it reads lika a normal assignment (c = a * b).

Since the matrix struct only holds two integers and a pointer, passing it by value is cheap and keeps the api clean.
