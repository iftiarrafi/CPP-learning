#include<stdio.h>
int main()
{
    
    int a;
    int b;
    printf("type value of a : ");
    scanf("%d" , &a);
    printf("type value of b : ");
    scanf("%d" , &b);

    int c = a + b;
    printf("value of a : %d " , a);
    printf("\n");
    printf("value of b : %d " , b);
    printf("\n");
    printf("jogfol : %d " , c);

    return 0;
}