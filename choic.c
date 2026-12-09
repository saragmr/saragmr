#include <stdio.h>

int main(void)
{
    int a;

    printf("Enter your choice: ");
    scanf("%d", &a);

    switch (a) {
        case 1:
            printf("Hi\n");
            break;
        case 2:
            printf("OMG\n");
            break;
        default:
            printf("Hello\n");
            break;
    }

    return 0;
}