#include<stdio.h>
int main(){
    int i,j,index;
    printf("Enter the number of items\n");
    scanf("%d",&i);
    int array[i];
    printf("Enter the array please\n");
    for (int k = 0; k < i; k++)
    {
        scanf("%d",&array[k]);
    }
    int lowest = array[0];
    index=0;
    for (j = 1; j < i; j++)
    {   
        if (lowest>array[j])
        {
            lowest=array[j];
            index=j;
        }
        
    }
    printf("%d %d\n",  lowest,index + 1);
    return 0;
    //https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/371294242
}