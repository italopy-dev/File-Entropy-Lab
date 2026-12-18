#include <include/main.h>
#include <include/file_reader.h>
#include <include/entropy.h>
#include <include/report.h>

int main(int argc, char *argv[]) {

    Byte frequency_array[BYTES_SIZE];
    unsigned char buffer[1024];

    for (int i = 0; i < BYTES_SIZE; i++) {
        frequency_array[i].value = i;
        frequency_array[i].frequency = 0;
    }
    
    if (argc != 2) {
        return 1;
    }

    char *filename = argv[1];
    FILE *arq = fopen(filename, "rb");
    if (arq == NULL) {
        perror("Error opening the file");
        return 1;
    }

    size_t filesize = file_size(arq);
    char cfilesize[20];
    convert(filesize, cfilesize, 20);
    
    rewind(arq);

    size_t rds = 1;
    while (rds != 0) {
        rds = file_read(arq, buffer, 1024);
        if (rds != 0) {
            byte_count(buffer, frequency_array, rds);
        }
    }

    double entropia = entropy(frequency_array, filesize);


    print(filename, cfilesize, entropia);
    histogram(frequency_array);

    fclose(arq);
    return 0;

}

