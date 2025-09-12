#include<stdio.h>
int factorial(int n);
int main()
{
    int num, result;
    printf("enter the number to find it's factorial : ");
    scanf("%d",&num);
    result=factorial(num);
    printf("factorial of %d = %d\n",num ,result);
    return 0;
}
int factorial(int n){
    int fact= 1;
    for(int i=1 ; i <= 10 ;i++ )
    {
        fact*= i;
    }
return fact;
}