#include<stdio.h>
#include<string.h>
int main()
{
    int len;
    
   char str1[100],str2[100];

   printf("enter first string: ");
   scanf("%s",str1);
   printf("enter second string : ");
   scanf("%s",str2);
   strcat(str1,str2);
   printf("concatenated string :%s\n",str1);
   len=strlen(str1);
   printf("length of concatenated string :%d\n",len);
   
}