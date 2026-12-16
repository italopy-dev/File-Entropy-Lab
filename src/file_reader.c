#include <include/file_reader.h>
#include <stdio.h>

size_t file_size(FILE *file) {
    fseek(file, 0, SEEK_END);
    long size = ftell(file);
    if (size >= 0) {
        size = (size_t)size;
    }

    return size;
}

size_t file_read(FILE *file, unsigned char *buffer, int capacity) {
    if (file == NULL || buffer == NULL) {
        return 0;
    }
    return fread(buffer, sizeof(unsigned char), capacity, file);
}