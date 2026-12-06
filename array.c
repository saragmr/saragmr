#include<stdio.h>
int main()
{
    int r,c,v;
    printf("enter how many rows you want=");
    scanf("%d",&r);
    printf("enter how many columns you want=");
    scanf("%d",&c);
    int a[r][c];
    for (int l=0;l<r;l++){
        for(int y=0;y<c;y++){
            printf("enter the value %d row, %d column=",l+1,y+1);
            scanf("%d",&v);
            a[l][y]=v;
        }
    }
    printf("\n");
    for(int i=0;i<r;i++){
        printf("\n");
        for(int j=0;j<c;j++){
            printf(" ");
            printf("%d",a[i][j]);
        }
    }
    printf("\n");
    return 0;
}