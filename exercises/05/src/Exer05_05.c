#include <stdio.h>
int main(void)
{
    int x;

    printf("10と比較したい数を 整数を入力してください：");
    scanf("%d",&x);

    // 比較演算子の式が成り立つ場合は「１」、成り立たない場合は「０」が返ってくる
    printf("\n「10 == %d」式の値は %d\n\n", x, 10==x);
    printf("「10 != %d」式の値は %d\n\n",x,10!=x);
    printf("「10 > %d」式の値は %d\n\n",x,10>x);
    printf("「10 < %d」式の値は %d\n\n",x,10<x);

    return 0;
}