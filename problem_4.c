#include<stdio.h>
int main(){
    int x,y;
    printf("Enter your dimensions\n");
    scanf("%d %d",&x,&y);
    int matrix1[x][y],matrix2[x][y],sum[x][y];
    
    printf("Enter your first matrix row by row\n");
    for (int m = 0; m < x; m++)
    {
        for (int k = 0; k < y; k++)
        {
            scanf("%d",&matrix1[m][k]);
        }
        
    }
    printf("Enter your second matrix row by row\n");
    for (int m = 0; m < x; m++)
    {
        for (int k = 0; k < y; k++)
        {
            scanf("%d",&matrix2[m][k]);
        }
        
    }
    for (int m = 0; m < x; m++)
    {
        for (int k = 0; k < y; k++)
        {
            sum[m][k]=matrix1[m][k]+matrix2[m][k];
        }
        
    }
    printf("The rusalt is:\n");
    for (int m = 0; m < x; m++)
    {
        for (int k = 0; k < y; k++)
        {
            printf("%d ",sum[m][k]);
        }
        printf("\n");
        
    }
    
    
    return 0;
}