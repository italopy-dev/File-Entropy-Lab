#include <include/file_reader.h>
#include <stdio.h>

long file_size(FILE *file) {
    fseek(file, 0, SEEK_END);
    long size = ftell(file);

    return size;
}

size_t file_read(FILE *file, unsigned char *buffer, int capacity) {
    if (file == NULL || buffer == NULL) {
        return 0;
    }
    return fread(buffer, sizeof(unsigned char), capacity, file);
}