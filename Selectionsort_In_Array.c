#include <stdio.h>
void Input(int [],int);
void Display(int [],int);
void Selectionsort(int [],int);

int main()
{
    int A[10];
    Input(A,10);
    Display(A,10);
    Selectionsort(A,10);
    printf("\nThe elements of A after sorting\n");
    Display(A,10);
    return 0;
}
void Input(int A[],int n)
{
    int i;
    printf("Input elements to array : ");
    for(i=0;i<=n-1;i++)
    {
        scanf("%d",&A[i]);
    }
}
void Display(int A[],int n )
{
    int i;
    printf("The elements of A\n");
    for(i=0;i<=n-1;i++)
    {
        printf("%d\t",A[i]);
    }
}
void Selectionsort(int A[],int n)
{
    int i,j,min,index;
    for(i=0;i<n-1;i++)
    {
        min=A[i];
        index=i;
        for(j=i+1;j<n-1;j++)
        {
            if(A[j]<min)
            {
                min=A[j];
                index=j;
            }
        }
        A[index]=A[i];
        A[i]=min;
    }
}