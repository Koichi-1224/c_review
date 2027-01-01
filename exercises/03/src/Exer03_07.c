#include <stdio.h>
int main(void) 
{
    float x;

    scanf("%f",&x); // 入力
    // float型に変更したことにより小数を入力しても表ができるようになった
    printf("入力した値は%fです\n",x); 

    return 0;
}