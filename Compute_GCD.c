#include <stdio.h>
int GCD(int ,int );
int main()
{
    int a , b;
    printf("Enter two numbers : ");
    scanf("%d %d",&a,&b);
    printf("GCD of %d and %d is %d",a,b,GCD(a,b));
    return 0;
}
int GCD(int a , int b)
{
    if (b == 0)
        return a;
    return GCD(b, a % b);
} 