#include <stdio.h>
int main(void)
{
    // 名前、年齢、身長、体重、BMIの変数を宣言
    char name[21];
    int age;
    float height,weight,bmi;

    // 名前入力
    printf("名前を入力してください：");
    scanf("%s",name);

    // 年齢入力
    printf("%sさんの年齢を入力してください：",name);
    scanf("%d",&age);

    // 身長入力
    printf("%sさんの身長を入力してください：",name);
    scanf("%f",&height);

    // 体重入力
    printf("%sさんの体重を入力してください：",name);
    scanf("%f",&weight);

    // 診断結果を表示
    printf("\n*** 診 断 結 果 ***\n");
    printf("%sさんは%d歳、身長%.1fcm、体重%.1fkgですね\n",name,age,height,weight);

    // BMIの計算と出力
    bmi = weight * 10000 / (height * height);
    printf("%sさんの肥満度指数は %.1f です\n",name,bmi);

    // 肥満度指数の言い換え
    if(30 <= bmi)       printf("%sさんは [太り過ぎ] です",name);
    else if(bmi < 30)   printf("%sさんは [太りぎみ] です",name);
    else if(bmi < 25.0) printf("%sさんは [標準] です",name);
    else if(bmi < 18.5) printf("%sさんは [やせぎみ] です",name);
    else                printf("%sさんは [やせ過ぎ] です",name);

    return 0;
}