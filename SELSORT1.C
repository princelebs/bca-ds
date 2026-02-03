#include<stdio.h>
#include<conio.h>
void main()
{
  //array and variable declaration
  int a[5]={0},i=0,j=0,k=0;
  clrscr();
  //INPUT
  for(i=0;i<=4;i++)
  {
    scanf("%d",&a[i]);
  }

  //process(selection sorting)
  //OUTER LOOP FOR STEPS
  for(i=0;i<=4;i++)
  {
      //INNER LOOP FOR COMPARISION
      for(j=i+1;j<=4;j++)
      {
	if(a[i]>a[j])
	{
	  //interchange
	  k=a[i];
	  a[i]=a[j];
	  a[j]=k;
	}
      }
  }

  //OUTPUT
  for(i=0;i<=4;i++)
  {
    printf("\n%d",a[i]);
  }




getch();
}