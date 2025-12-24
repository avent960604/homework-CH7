#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* fptr;
    int ch;          // 一定要用 int
    int count = 0;

    fptr = fopen("welcome.txt", "r");
    if (fptr != NULL)
    {
        while ((ch = fgetc(fptr)) != EOF)   // ⚠️ 一定是 fgetc
        {
            printf("%c", ch);
            count++;
        }
        fclose(fptr);
        printf("\n總共有 %d 個字元\n", count);
    }
    else
    {
        printf("檔案開啟失敗!!\n");
    }

    system("pause");
    return 0;
}


