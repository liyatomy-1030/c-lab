#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *source, *target;
    char buffer[100];
    size_t bytesRead;
    source = fopen("sample.txt", "rb");
    if (source == NULL) {
        printf("Error opening source file!\n");
        exit(1);
    }
    target = fopen("target.txt", "wb");
    if (target == NULL) {
        printf("Error opening target file!\n");
        fclose(source);
        exit(1);
    }
    while ((bytesRead = fread(buffer, 1, sizeof(buffer), source)) > 0) {
        fwrite(buffer, 1, bytesRead, target);
    }

    printf("File copied successfully");
    fclose(source);
    fclose(target);

    return 0;
}
