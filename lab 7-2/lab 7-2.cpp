#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

struct clientData
{
    int accNum;
    char lastName[15];
    char firstName[10];
    double balance;
};

int main(void)
{
    FILE* pRead, * pWrite;
    FILE* cfPtr;
    int cnt;
    struct clientData client = { 0, "", "", 0.0 };

    /* 開啟文字檔 */
    pRead = fopen("credit.txt", "r");
    if (pRead == NULL)
    {
        printf("無法開啟 credit.txt\n");
        return 0;
    }

    /* 開啟二進位檔 */
    pWrite = fopen("credit.bin", "wb");
    if (pWrite == NULL)
    {
        fclose(pRead);
        printf("無法建立 credit.bin\n");
        return 0;
    }

    /* 由文字檔讀取，寫入二進位檔 */
    while (fscanf(pRead, "%d %14s %9s %lf",
        &client.accNum,
        client.lastName,
        client.firstName,
        &client.balance) == 4)
    {
        fwrite(&client, sizeof(struct clientData), 1, pWrite);

        printf("%-6d %-15s %-10s %10.2f\n",
            client.accNum,
            client.lastName,
            client.firstName,
            client.balance);
    }

    fclose(pRead);
    fclose(pWrite);

    printf("\n已將文字資料存成二進位檔案\n");
    system("pause");

    /* 由二進位檔讀取並顯示 */
    cfPtr = fopen("credit.bin", "rb");
    if (cfPtr == NULL)
    {
        printf("File could not be opened.\n");
        return 0;
    }

    printf("%-6s %-15s %-10s %10s\n",
        "Acct", "Last Name", "First Name", "Balance");

    while ((cnt = fread(&client, sizeof(struct clientData), 1, cfPtr)) == 1)
    {
        printf("%-6d %-15s %-10s %10.2f\n",
            client.accNum,
            client.lastName,
            client.firstName,
            client.balance);
    }

    fclose(cfPtr);
    system("pause");
    return 0;
}

