#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX];
    int ch;        // ⚠️ 一定用 int
    int i = 0;

    fptr = fopen("output.txt", "a");   // 以「附加」模式開啟檔案
    if (fptr == NULL)
    {
        printf("檔案開啟失敗!!\n");
        return 0;
    }

    printf("請輸入字串，按 ENTER 結束輸入:\n");

    /* 從鍵盤讀取字元直到按 Enter 或達到 MAX */
    while ((ch = getchar()) != '\n' && ch != EOF && i < MAX)
    {
        str[i++] = (char)ch;
    }

    fputc('\n', fptr);                 // 先寫入換行
    fwrite(str, sizeof(char), i, fptr); // 再寫入輸入的字串

    fclose(fptr);

    printf("\n檔案附加完成!!\n");
    system("pause");
    return 0;
}
