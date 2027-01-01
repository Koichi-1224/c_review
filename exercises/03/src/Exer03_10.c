#include <stdio.h>
int main(void)
{
    char name[11];
    int age;
    float height,weight;

    // 名前の入出力
    printf("名前を入力してください：");
    scanf("%s",name); // 文字列なので%sかつ&はいらない

    // 年齢の入出力
    printf("年齢を入力してください：");
    scanf("%d",&age);

    // 身長の入出力
    printf("身長を入力してください：");
    scanf("%f",&height);

    // 体重の入出力
    printf("体重を入力してください：");
    scanf("%f",&weight);

    // 結果
    printf("****************\n");
    printf("%sさんは%d歳、身長%.1fcm、体重%.1fkgですね\n",name,age,height,weight);

    return 0;
}