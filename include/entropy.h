#ifndef ENTROPY_H
#define ENTROPY_H

#include <include/main.h>
#include <stddef.h>

void byte_count(unsigned char *buffer, Byte *array, size_t qtd);

double entropy(Byte *array, size_t size);

#endif