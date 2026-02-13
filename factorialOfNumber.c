#include <stdio.h>
int fact(int);
int main()
{
    int n,res;

    printf("input a value to find factorial :");
    scanf("%d",&n);

    res=fact(n);
printf("factorial of %d is %d \n",n,res);
    return 0;

}
int fact(int x)
{ int res;
    if(x==1)
     return 1;
    else
     res= x*fact(x-1);
     
}