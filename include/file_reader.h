#ifndef FILE_READER_H
#define FILE_READER_H

#include <stdio.h>


size_t file_size(FILE *file);

size_t file_read(FILE *file, unsigned char *buffer, int capacity);


#endif