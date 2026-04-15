#include<stdio.h>
int main(){
    int i;
    printf("Enter the number of items\n");
    scanf("%d",&i);
    int array[i];
    printf("Enter the array please\n");
    for (int k = 0; k < i; k++)
    {
        scanf("%d",&array[k]);
    }
    for (int k=0; k < i-1; k++)
    {
        for (int j = 0; j < i-k-1; j++)
    {
        if (array[j]>array[j+1])
        {
            int m=array[j+1];
            array[j+1]=array[j];
            array[j]=m;
        }
        
    }
    }
    for (int k=0; k < i; k++)
    {
        printf("%d ",array[k]); 
    }
    //https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/371294473
    return 0;
}