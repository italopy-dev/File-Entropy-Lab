#include <include/report.h>
#include <stdio.h>

void print(char* name, char* size, double entropy) {
    if (name == NULL || size == NULL) {
        return;
    }
    printf("=========================\n");
    printf("   FILE ENTROPY LAB.\n");
    printf("=========================\n");

    printf("\nNAME: %s\n", name);
    printf("SIZE: %s\n", size);
    printf("\nENTROPY: %.2f bits/Byte\n", entropy);

}

void histogram(Byte *array) {
    printf("BYTE | FREQUENCY\n");
    for (int i = 0; i < BYTES_SIZE; i++) {
        printf("0x%02X: %zu\n", array[i].value, array[i].frequency);
    }
}

char *convert(long size, char vari[], int tam) {
    char* unity = "B";
    double dsize = (double) size;
    int n = 0;
    while (dsize >= 1024.0) {
        dsize /= 1024.0;
        ++n;
    }

    switch (n)
    {
    case 1:
        unity = "KB";
        break;
    case 2:
        unity = "MB";
        break;
    case 3:
        unity = "GB";
        break;
    case 4:
        unity = "KB";
        break;
    }
    
    snprintf(vari, tam, "%.2f %s", dsize, unity);
    return vari;
}