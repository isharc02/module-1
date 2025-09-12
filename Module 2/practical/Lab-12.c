#include<stdio.h>
struct student
{
    char name[30];
    int roll ;
    float marks;
};
int main()
{
    struct student students[3];
    int i;
    for( i = 0;i < 3;i++){
        printf("enter details of students :%d\n",i+1);
        printf("Name :");
        scanf("%s",students[i].name);
        printf("Roll num : ");
        scanf("%d",&students[i].roll);
        printf("Marks : ");
        scanf("%f",&students[i].marks);
    }
    printf(" \n    Students details    \n");
    for( i= 0 ; i < 3 ; i++){
        printf("student %d\n",i + 1);
        printf("Name : %s\n",students[i].name);
        printf("Roll number : %d\n",students[i].roll);
        printf("Marks : %f\n",students[i].marks);
        
    }
    return 0;
}