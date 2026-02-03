#include<stdio.h>
#include<conio.h>
void main()
{
  int a[5]={0},i=0,j=0,k=0;
  clrscr();
  for(i=0;i<=4;i++)
  {
    scanf("%d",&a[i]);
  }

  //inner loop
  for(i=0;i<=3;i++)
  {
    for(j=1;j<=4-i;j++)
    {
      if(a[j-1] > a[j])
      {
	 k= a[j-1];
	 a[j-1]=a[j];
	 a[j]=k;
      }
    }
  }

  for(i=0;i<=4;i++)
  {
    printf("\n%d",a[i]);
  }




getch();
}