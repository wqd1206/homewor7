#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX];
    int bytes;

    fptr = fopen("output.txt", "r");

    if (fptr == NULL)
    {
        printf("ÀÉ®×¶}±Ò¥¢±Ñ!!\n");
        system("pause");
        return 0;
    }

    while ((bytes = fread(str, sizeof(char), MAX - 1, fptr)) > 0)
    {
        str[bytes] = '\0';
        printf("%s", str);
    }

    fclose(fptr);
    system("pause");
    return 0;
}
