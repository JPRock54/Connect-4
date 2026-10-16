#ifndef HELPER_FUNCTIONS_H
#define HELPER_FUNCTIONS_H

#include <stddef.h> // Required for size_t in the string function

int integer_input(char *message, int *integer);
int long_input(char *message, long *integer);
int unsigned_integer_input(char *message, unsigned int *integer);
int unsigned_long_input(char *message, unsigned long *integer);
int float_input(char *message, float *decimal);
int double_input(char *message, double *decimal);
int string_input(char *message, char *string, size_t max_size);
int char_input(char *message, char *out_char);

#endif