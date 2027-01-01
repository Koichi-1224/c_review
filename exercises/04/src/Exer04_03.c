#include <stdio.h>
int main(void)
{
    int a;
    int b;
    int tmp;

    printf("整数 a を入力してください：");
    scanf("%d",&a);
    printf("整数 b を入力してください：");
    scanf("%d",&b);

    // 変数の値を交換するためのアルゴリズム(手順)
    tmp = a; // aを一次保存
    a = b; // 代入演算子
    b = tmp; // 一次保存していたaの値をbへ

    printf("「a」は %d です\n",a);
    printf("「b」は %d です\n",b);

    return 0;
}