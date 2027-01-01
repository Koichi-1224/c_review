#include <stdio.h>
int main(void)
{
    int x;
    float y; // 小数点がある実数

    x = 12;
    printf("「x」の値は%dです\n",x);

    y = 5.6;
    printf("「y」の値は%fです\n",y);

    y = x; // 変数の宣言と異なる値を代入すると代入先の型に合わせて変換される
    printf("「x」の値は%dで、「y」の値は%fです\n",x,y);

    return 0;
}