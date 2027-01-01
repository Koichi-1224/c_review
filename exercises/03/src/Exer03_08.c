#include <stdio.h>
int main(void)
{
    int age;
    float height;

    printf("年齢を入力してください：");
    scanf("%d",&age);
    printf("あなたの年齢は%d歳ですね\n",age);

    printf("身長を入力してください：");
    scanf("%f",&height);
    printf("あなたの身長は%.1fセンチですね\n",height); // %.1fで小数点第一位までを表示

    return 0;
}