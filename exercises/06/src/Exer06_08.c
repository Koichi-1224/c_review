#include <stdio.h>
int main(void)
{
    int seisu;

    printf("整数を入力してください：");
    scanf("%d",&seisu);

    // 多方向の分岐
    switch(seisu){
        case 1:
            printf("1が入力されました\n");
            return 0; // returnでも動く
        case 2: // caseをまとめた
        case 3:
            printf("2または3が入力されました\n");
            break;
        default:
            printf("1~3以外が入力されました\n");
            break;
    }

    printf("switch 文を終了しました\n");

    return 0;
}