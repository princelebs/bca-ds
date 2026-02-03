#include<stdio.h>
#include<conio.h>
void main()
{
  int a[10]={0}, num=0,i=0,lower=0,upper=9,mid=0;
  clrscr();
  for(i=0;i<=9;i++)
  {
     scanf("%d",&a[i]);
  }
  printf("\n input number to search");
  scanf("%d",&num);

  while(lower<=upper)
  {
    mid=(lower+upper)/2;
    if(num==a[mid])
    {
      printf("\n number is found");
      break;
    }
    else if(num<a[mid])
    {
      upper=mid-1;
    }
    else
    {
      lower=mid+1;
    }
  }
  if(lower>upper)
  {
    printf("\nnumber is not found");
  }


getch();
}