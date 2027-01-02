#include <stdio.h>
int main(void)
{
    if(-2) printf("if(-2) は ◯ を実行\n\n");
    else   printf("if(-2) は ✕ を実行\n\n");

    if(-1) printf("if(-1) は ◯ を実行\n\n");
    else   printf("if(-1) は ✕ を実行\n\n");

    // if( )の中が「0」は条件が成立しない
    if(0) printf("if(0) は ◯ を実行\n\n");
    else  printf("if(0) は ✕ を実行\n\n");

    if(1) printf("if(1) は ◯ を実行\n\n");
    else  printf("if(1) は ✕ を実行\n\n");

    if(2) printf("if(2) は ◯ を実行\n\n");
    else  printf("if(2) は ✕ を実行\n\n");

    return 0;
}