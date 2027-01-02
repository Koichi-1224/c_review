#include <stdio.h>
int main(void)
{
    int usr1_age, usr2_age;

    printf("お1人目の年齢を入力してください：");
    scanf("%d",&usr1_age);
    printf("お2人目の年齢を入力してください：");
    scanf("%d",&usr2_age);

    if((usr1_age<12)&&(usr2_age<12)) printf("ご利用になれません\n");
    else                             printf("ご利用になれます\n");

    return 0;
}