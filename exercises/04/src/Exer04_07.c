#include <stdio.h>
#include <math.h>
int main(void)
{
    char name[21];
    int age;
    float height, weight, bmi;

    // 名前入力
    printf("名前を入力してください：");
    scanf("%s",name);

    // 年齢入力
    printf("%sさんの年齢を入力してください：",name);
    scanf("%d", &age);

    // 身長入力
    printf("%sさんの身長を入力してください：",name);
    scanf("%f", &height);

    // 体重入力
    printf("%sさんの体重を入力してください：",name);
    scanf("%f",&weight);

    // 結果を出力
    printf("%sさんは%d歳、身長%.1fcm、体重%.1fkgですね\n",name,age,height,weight);

    // BMIを計算し出力
    bmi = weight * 10000 / pow(height,2);
    printf("%sさんの肥満度指数は %.1f です\n", name, bmi);

    return 0;
}