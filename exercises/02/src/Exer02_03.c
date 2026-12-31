#include <stdio.h>
int main(void)
{
    printf("%dは整数で、%fは実数です\n",10,3.14159265); 
    printf("%cは文字で、%sは文字列です\n",'A',"ABC"); // 1文字のデータは%c、文字列のデータは%s
    return 0;
}