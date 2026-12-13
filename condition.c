#include <stdio.h>
int main()
{
    int a,b,result;
    printf("enter the value of a-");
    scanf("%d",&a);
    printf("enter the value of b-");
    scanf("%d",&b);
    result=a>b?a:b;
    printf("result=%d",result);
    return 0;
}