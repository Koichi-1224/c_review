# include <stdio.h>
int main(void)
{
    int a;
    int b;

    printf("整数 a を入力してください：");
    scanf("%d",&a);
    printf("整数 b を入力してください：");
    scanf("%d",&b);

    printf("%d ÷ %d = %d 余り %d \n",a,b,a/b,a%b); // %を使う場合は必ず「整数」%「整数」にする

    return 0;
}