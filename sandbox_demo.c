#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp = fopen("secret.txt", "r");
    if (fp == NULL) {
        printf("❌ Access denied or file not found!\n");
        return 1;
    }

    char buffer[100];
    fgets(buffer, sizeof(buffer), fp);
    fclose(fp);

    printf("✅ File content: %s\n", buffer);
    return 0;
}
