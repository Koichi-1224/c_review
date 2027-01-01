/*
- 整数型 -
1. 1バイト char型
2. 2バイト int型

- 実数型(浮動小数点数型) -
1. 4バイト float型
2. 8バイト double型

※整数型が精度は高くはなるが、オーバーフローする可能性が高くなる
*/

# include <stdio.h>
int main(void)
{
    int a = 7;
    float b = 2;

    printf("「a」は %d です\n", a);
    printf("「b」は %f です\n", b);

    printf("「a割るb」は %f です\n", a/b); // 整数 ÷ 実数 = 実数

    return 0;
}