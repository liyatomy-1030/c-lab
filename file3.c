#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *fp;
    char data[100];
    fp = fopen("sample.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }
    printf("Enter text to append:\n");
    fgets(data, sizeof(data), stdin);
    fprintf(fp, "%s", data);
    fclose(fp);
    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("file error!\n");
        exit(1);
    }

    printf("\nContents of the file after appending:\n");
    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    fclose(fp);

    return 0;
}
