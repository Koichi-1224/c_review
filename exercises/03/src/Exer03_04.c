#include <stdio.h>
int main(void)
{
    int x; // 実数を整数型に代入すると小数点以下切り捨てにした整数に変換
    float y; // 整数を実数型に代入すると小数点以下すべて0にした実数に変換

    x = 1.5;
    printf("「x」の値は%dです\n",x);

    y = 2;
    printf("「y」の値は%fです\n",y);

    x = y;
    printf("「x」の値は%dで、「y」の値は%fです\n",x,y);

    return 0;
}