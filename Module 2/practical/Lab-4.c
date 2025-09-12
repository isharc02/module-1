#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the value of a: ");
    scanf("%d",&a);
    printf("\nenter the value of b:");
    scanf("%d",&b);
printf("\n    Arithmetic Operations    \n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d %% %d = %d\n", a, b, a % b);
    printf("%d / %d = %d",a,b, a/b);
    printf("\n    Relational Operations    \n");
    printf("%d == %d : %d\n",a ,b , a == b);
    printf("%d != %d : %d\n",a ,b ,a != b);
    printf("%d < %d : %d\n",a ,b ,a < b);
    printf("%d > %d : %d\n",a ,b ,a > b);
    printf("%d <= %d : %d\n",a ,b ,a <= b);
    printf("%d >= %d : %d\n",a ,b ,a >= b);
    printf("\n    Logical  Operations     \n");
    printf("%d && %d : %d\n",a ,b ,a && b);
    printf("%d || %d : %d\n",a ,b ,a || b);
     printf("%d is non-zero : %d\n", a , !a);
     printf("%d is non-zero : %d\n",b ,!b);

    
    return 0;
}