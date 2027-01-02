#include <stdio.h>
int main(void)
{
    int usr1_age, usr2_age;

    printf("お1人目の年齢を入力してください：");
    scanf("%d",&usr1_age);
    printf("お2人目の年齢を入力してください：");
    scanf("%d",&usr2_age);

    // エラー処理の追加
    if((usr1_age<0)||(usr2_age<0)){
        printf("*** 入力値が年齢ではないため判定できません ***\n");
        return 0;
    }else{
        if((usr1_age<12)&&(usr2_age<12)) printf("ご利用になれません\n");
        else                             printf("ご利用になれます\n");
    }

    return 0;
}