#include <stdio.h>

int main(void)
{
    int score;

    printf("点数を入力してください：");
    scanf("%d",&score);

    if(score >= 60)
    {
        printf("合格\n");
        if(score >= 80) printf("たいへん良く出来ました\n"); // 80以上
        else            printf("良く出来ました\n"); // 60以上
    } 
    else
    {
        printf("不合格\n");
        if(score >= 40) printf("あと一歩です\n"); // 40以上
        else            printf("基礎から見直しましょう\n"); // 40以下
    }

    return 0;
}