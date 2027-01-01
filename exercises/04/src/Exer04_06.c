#include <stdio.h>
int main(void)
{
    int a, b, gokei;
    float heikin;

    printf("英語の点数を入力してください：");
    scanf("%d",&a);
    printf("数学の点数を入力してください：");
    scanf("%d",&b);

    gokei = a + b;
    heikin = gokei/2.0; // 整数 ÷ 実数にすると答えも実数に。型変換でもok

    printf("合計点は %d 点です\n", gokei);
    printf("平均点は %.1f 点です\n", heikin); 

    return 0;
}