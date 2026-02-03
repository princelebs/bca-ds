//STACK PROGRAM
#include<stdio.h>
#include<conio.h>
void main()
{
   int stack[100]={0},i=0,top=-1,choice=0,num=0,n=0;
   clrscr();
   printf("\n input n:");
   scanf("%d",&n);
   while(choice!=4)
   {
     clrscr();
     printf("\n 1.insert");
     printf("\n 2.display");
     printf("\n 3.delete");
     printf("\n 4.exit");
     printf("\n input your choice: ");
     scanf("%d",&choice);

     switch(choice)
     {
       case 1:
	      if(top==n-1)
	      {
		printf("\n stack is full");
	      }
	      else
	      {
		scanf("%d",&num);
		top=top+1;
		stack[top]=num;
	      }
	      break;
       case 2:
	      if(top==-1)
	      {
		printf("\n stack is empty");
	      }
	      else
	      {
		for(i=top;i>=0;i--)
		{
		  printf("\n %d",stack[i]);
		}
	      }
	      break;
	case 3:
	       if(top==-1)
	       {
		 printf("\n stack is empty");
	       }
	       else
	       {
		 num=stack[top];
		 top=top-1;
		 printf("\n %d is deleted",num);
	       }
	       break;
	case 4:
	       break;
	default :
	      printf("\n invalid choice");

	}
	getch();
    }
}