#include<stdio.h>
void main()
{
    int num , month;
    printf("enter the num : ");
    scanf(" %d",&num);
    if(num % 2 == 0)
    printf("Number is Even \n", num);
    else
    printf("Number is Odd \n",num);
    printf("Enter the Month num(1-12): ");
    scanf("%d", &month);
    switch (month)
    {
    case 1:printf("January\n");
    break;
    case 2:printf("February\n");
    break;
    case 3:printf("March\n");
    break;
    case 4:printf("April\n");
    break;
    case 5:printf("May\n");
    break;
    case 6:printf("June\n");
    break;
    case 7:printf("July\n");
    break;
    case 8:printf("August\n");
    break;
    case 9:printf("september\n");
    break;
    case 10:printf("october\n");
    break;
    case 11:printf("November\n");
    break;
    case 12:printf("December\n");

    
    default:printf("you entered wrong number !\n please enter between 1-12.\n");
        break;
    }
}