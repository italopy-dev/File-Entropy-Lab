#include <include/entropy.h>
#include <math.h>

void byte_count(unsigned char *buffer, Byte *array, size_t qtd) {

    if (buffer == NULL || array == NULL) {
        return;
    }

    for (int i = 0; i < (int)qtd; i++) {
        array[buffer[i]].frequency++;
    }

}

double entropy(Byte *array, size_t size) {

    double num = 0.0;

    for (int i =0; i < BYTES_SIZE; i++) {
        if (array[i].frequency <= 0) {
            continue;
        }

        double P = ((double)array[i].frequency) / size;
        double P_log2 = log2(P);
        num += (P * P_log2) * -1;
    }

    return num;

}