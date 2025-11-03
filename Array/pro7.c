// Insert new element in any array position
#include <stdio.h>
int main()
{
    int a[] = {1,2,3,4,5};
    int pos;
    for(int i=0;i<5;i++)
    {
        printf("%d\n ",a[i]);
    }
    printf("Enter the position where you want to insert new element:");
    scanf("%d", &pos);
    int newelement;
    printf("Enter the new element:");
    scanf("%d", &newelement);
    for(int i=4;i>=pos;i--)
    {
        a[i+1]=a[i];
    }
    a[pos]=newelement;
     for(int i=0;i<5;i++)
    {
        printf("%d\n ",a[i]);
    }
    return 0;   
}