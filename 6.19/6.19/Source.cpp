#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROLLS 36000

int main(void)
{
    int sumCount[13] = { 0 };  // 使用 0~12，忽略 0、1，不用 index 方便理解
    int dice1, dice2, sum;
    int i;

    srand(time(NULL));   // 初始化亂數

    // 擲 36,000 次
    for (i = 0; i < ROLLS; i++)
    {
        dice1 = rand() % 6 + 1;   // 1~6
        dice2 = rand() % 6 + 1;   // 1~6
        sum = dice1 + dice2;

        sumCount[sum]++;          // 紀錄總和
    }

    // 印出結果
    printf("點數\t出現次數\n");
    printf("--------------------\n");

    for (i = 2; i <= 12; i++)
    {
        printf("%2d\t%6d\n", i, sumCount[i]);
    }

    return 0;
}
