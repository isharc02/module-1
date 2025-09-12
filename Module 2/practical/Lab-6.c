#include<stdio.h>
int main()
{
    int i;
    printf("number from 1-10 : \n");
    printf("\n     while loop    \n");
    
    i=1;
    while (i <= 10)
    {
        printf("%d",i);
        i++;
    
    }
     printf("\n     do-while loop    \n");
     i=1;
     do {
        printf("%d" ,i);
        i++;
     }while(i <= 10);

     printf("\n     for loop   \n");
     for(i=1 ; i <=10 ;i++)
     {
        printf("%d" ,i);

     }
     printf("\n");
     
return 0;
    

}