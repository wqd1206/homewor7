#define _CRT_SECURE_NO_WARNINGS
/* 由鍵盤輸入字串，並附加到檔案 output.txt */
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

#define ENTER 13
#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX], ch;   // 宣告字元陣列 str，用來儲存由鍵盤輸入的字串
    int i = 0;

    fptr = fopen("output.txt", "a");   // 以附加模式開啟檔案

    printf("請輸入字串，按 ENTER 鍵結束輸入：\n");

    while ((ch = _getche()) != ENTER && i < MAX)   // 不是 ENTER 且 i < MAX
        str[i++] = ch;                            // 將字元存入字元陣列 str

    putc('\n', fptr);                             // 寫入換行字元
    fwrite(str, sizeof(char), i, fptr);           // 將字串寫入檔案

    fclose(fptr);                                 // 關閉檔案
    printf("\n檔案附加完成!!\n");

    system("pause");
    return 0;
}
