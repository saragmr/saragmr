//for the power
#include <stdio.h>
#include<math.h>
int main()
{
    int a,b;
    printf("enter the value of a and b-");
    scanf("%d",&a);
    scanf("%d",&b);
    int power=pow(a,b);
    printf("power=%d",power);
    return 0;
}