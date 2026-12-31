#include <stdio.h>
int main(void)
{
    // 値を埋め込んだ文字列を画面表示
    printf("%dは整数で、%fは実数です\n",'A',65.4321);
    printf("%cは文字で、%sは文字列です\n",65,"ABC");
    return 0; 
}