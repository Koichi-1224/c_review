#include <stdio.h>
int main(void)
{
    int score;

    printf("点数を入力してください：");
    scanf("%d",&score);

    if(score >= 60) printf("合格\n"); // 60点以上で合格
    else            printf("不合格\n");

    return 0;
}