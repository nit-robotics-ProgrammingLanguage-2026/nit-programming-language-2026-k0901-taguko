#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    scanf("%d", &data[0]);
    /* TODO: 10個の整数をカンマ区切りで読み込む */
    for (int i = 1; i < NUM; i++) {
        scanf(",%d", &data[i]);
    }
    /* TODO: 最後に入力された要素を表示する */
    printf("%d\n", data[NUM - 1]);
    return 0;
}
