#include <stdio.h>
void Input(int []);
void Display(int []);
void Reverse(int []);

int main()
{
    int A[10];
    Input(A);
    Display(A);
    Reverse(A);

    printf("Array after reverse\n");
    Display(A);

    return 0;
}

void Input(int A[])
{
    int i;
    printf("Input elements to Array : ");

    for(i=0;i<=9;i++)
    {
        scanf("%d",&A[i]);
    }

}

void Display(int A[])
{
    int i;
    printf("The elements of A\n");
    for(i=0;i<=9;i++)
    {
        printf("%d\t",A[i]);
    }

    printf("\n");
}

void Reverse(int A[])
{
    int i,j,temp;
    i = 0;
    j = 9;
    while(i<=j)
    {
        temp = A[i];
        A[i] = A[j];
        A[j] = temp;
        i++;
        j--;
    }
}