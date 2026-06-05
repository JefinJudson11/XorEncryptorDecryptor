#include <stdio.h>

void processFile(char *inputFile, char *outputFile, char key) {
    FILE *fin = fopen(inputFile, "r");
    FILE *fout = fopen(outputFile, "w");

    if (fin == NULL || fout == NULL) {
        printf("Error opening file.\n");
        return;
    }

    char ch;

    while ((ch = fgetc(fin)) != EOF) {
        fputc(ch ^ key, fout);
    }

    fclose(fin);
    fclose(fout);
}

int main() {
    char key;
    int choice;

    printf("===== File Encryption Tool =====\n");
    printf("1. Encrypt File\n");
    printf("2. Decrypt File\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    printf("Enter encryption key (single character): ");
    scanf(" %c", &key);

    if (choice == 1) {
        processFile("input.txt", "encrypted.txt", key);
        printf("File encrypted successfully!\n");
    }
    else if (choice == 2) {
        processFile("encrypted.txt", "decrypted.txt", key);
        printf("File decrypted successfully!\n");
    }
    else {
        printf("Invalid choice.\n");
    }

    return 0;
}
