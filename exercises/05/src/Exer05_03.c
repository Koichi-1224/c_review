#include <stdio.h>

int main(void)
{
    int score;

    printf("点数を入力してください：");
    scanf("%d",&score);

    /*
    {}は省略しても条件分岐がすることができる
    今回は2つに場合分けして、さらに入れ子で2つに場合分けをしている
    */
    if(score >= 60)
        if(score >= 80) printf("合格\nたいへん良く出来ました\n");
        else            printf("合格\n良く出来ました\n");
    else
        if(score >= 40) printf("不合格\nあと一歩です\n");
        else            printf("不合格\n基礎から見直しましょう\n");

    return 0;
}