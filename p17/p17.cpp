#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX];
    size_t bytes;   // fread 回傳 size_t（比 int 更正確）

    fptr = fopen("output.txt", "r");
    if (fptr == NULL)
    {
        printf("檔案開啟失敗!!\n");
        return 0;
    }

    /* 正確的 fread 讀檔方式 */
    while ((bytes = fread(str, sizeof(char), MAX - 1, fptr)) > 0)
    {
        str[bytes] = '\0';   // 手動補字串結尾
        printf("%s", str);   // 印出檔案內容
    }

    fclose(fptr);
    system("pause");
    return 0;
}

