#include <stdio.h>

int main() {
    FILE *fp = fopen("data.txt", "w");
    char data[100];
    printf("Enter text to store in file: ");
    fgets(data, sizeof(data), stdin);
    fputs(data, fp);
    fclose(fp);
    return 0;
}
