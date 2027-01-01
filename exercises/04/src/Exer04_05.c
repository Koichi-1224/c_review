#include <stdio.h>
int main(void)
{
    int a;
    int b;

    printf("整数 a を入力してください：");
    scanf("%d",&a);
    printf("整数 b を入力してください：");
    scanf("%d",&b);

    a++; // インクリメント演算子
    b--; // デクリメント演算子

    printf("「a」は %d です\n",a);
    printf("「b」は %d です\n",b);

    return 0;
}