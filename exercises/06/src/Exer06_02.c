#include <stdio.h>
int main(void)
{
    int age;

    printf("年齢を入力してください：");
    scanf("%d",&age);

    // 論理和
    if((age < 6)||(12 <= age)) printf("ご利用になれません\n");
    else                       printf("ご利用になります\n");

    return 0;
}