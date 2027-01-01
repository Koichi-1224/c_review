#include <stdio.h>
int main(void)
{
    int a;
    int b;

    printf("整数 a を入力してください：");
    scanf("%d",&a);
    printf("整数 b を入力してください：");
    scanf("%d",&b);

    a+=10; // 複合代入演算子
    b-=10;

    printf("「a」は %d です\n",a);
    printf("「b」は %d です\n",b);

    return 0;
}