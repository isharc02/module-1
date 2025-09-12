#include<stdio.h>
void main()
{
    int i;
    printf("\n  Using break(when num 5)  \n");
    for(i=1; i <= 10 ;i++){
       if( i == 5){
        break;
    } printf("%d", i);
}
printf("\n   using continue(skip num 3)    \n");
for(i =1 ; i <= 10 ;i++){
    if(i == 3){
        continue;
    }
    printf("%d", i);
}
}
