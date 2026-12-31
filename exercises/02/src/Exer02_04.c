#include <stdio.h>
int main(void)
{
    printf("%dは整数で、%fは実数です\n",10,3.145965);
    printf("%cは文字で、%sは文字列です\n",'A',"ABC");
    printf("Aの「文字コード」は%dです\n",'A'); // 文字コードを表示
    return 0; 
}