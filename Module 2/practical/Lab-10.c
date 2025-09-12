#include<stdio.h>
int main()
{
    int num=18;
    int *ptr;
    ptr=&num;
    printf("orignal value of num : %d\n",num);
    printf("address of num: %p\n",ptr);
*ptr=21;
printf("modified value of num : %d\n",num);
return 0;
}