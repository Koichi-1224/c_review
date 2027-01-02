#include <stdio.h>
int main(void)
{
    int age;

    printf("年齢を入力してください：");
    scanf("%d",&age);

    // 論理否定
    if(!((age < 6)||(12 <= age))) printf("ご利用になれます\n");
    else                          printf("ご利用になれません\n");

    return 0;
}