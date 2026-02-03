#include<stdio.h>
#include<conio.h>
void main()
{
   int a[5]={0},i=0,num=0;
   clrscr();
   for(i=0;i<=4;i++)
   {
     scanf("%d",&a[i]);
   }
   printf("\ninput number to search:");
   scanf("%d",&num);

   for(i=0;i<=4;i++)
   {
      if(a[i]==num)
      {
	printf("%d is found",num);
	break;
      }
   }
   if(i==5)
   {
     printf("\n %d is not found",num);
   }

getch();
}












