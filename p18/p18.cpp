#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* in, * out;
    char str[100];

    in = fopen("welcome.txt", "r");
    out = fopen("output.txt", "w");

    if (in == NULL || out == NULL)
    {
        printf("檔案開啟失敗!!\n");
        return 0;
    }

    /* 正確的 fscanf 讀檔方式 */
    while (fscanf(in, "%99s", str) == 1)
    {
        fprintf(out, "%s\n", str);
    }

    fclose(in);    // 關閉輸入檔案
    fclose(out);   // 關閉輸出檔案

    system("pause");
    return 0;
}

