#include <stdio.h>
int main(){
    int i;
    printf("Enter number of items!\n");
    scanf("%d",&i);
    printf("Enter your items!\n");
    int array[i];
    for ( int j = 0; j<i ; j++)
    {
        scanf("%d",&array[j]);
    }
    printf("Enter the wanted number\n");
    int num;
    int found =-1;
    scanf("%d",&num);
    for ( int j = 0; j < i; j++)
    {
        if (array[j] == num)
        {
            found=j;
            break;
        }
    }
    printf("%d",found);
    return 0;
    //https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/371287863
}