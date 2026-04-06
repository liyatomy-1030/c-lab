#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *fp;
    char data[100];
fp = fopen("sample.txt", "w");  

if (fp == NULL) {
        printf("Error creating file!\n");
        exit(1);
    }

    printf("Enter text to write into file:\n");
    fgets(data, sizeof(data), stdin);

    fprintf(fp, "%s", data); 
    fclose(fp);
    fp = fopen("sample.txt", "r"); 
if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    printf("\nContents of the file:\n");

    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data); 
    }

    fclose(fp);

    return 0;
}
