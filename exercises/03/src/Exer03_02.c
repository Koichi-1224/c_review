#include <stdio.h>
int main(void)
{
    int x,y; // カンマで区切ることで複数宣言できる

    x = 12;
    printf("「x」の値は%dです\n",x);

    y = 34;
    printf("「y」の値は%dです\n",y);

    y = x; // 「=」の代入演算子を使って左辺から右辺を代入している
    printf("「x」の値は%dで、「y」の値は%dです\n",x,y);

    return 0;
}