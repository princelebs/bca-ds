//QUEUE PROGRAM
#include<stdio.h>
#include<conio.h>
void main()
{
   int queue[5]={0},i=0,front=-1,rear=-1,choice=0,num=0;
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
	      if(rear==4)
	      {
		printf("\n queue is full");
	      }
	      else
	      {
		scanf("%d",&num);
		rear=rear+1;
		if(front == -1)
		{
		       front=0;
		}
		queue[rear]=num;
	      }

	      break;
       case 2:
	      if(front==-1)
	      {
		printf("\n queue is empty");
	      }
	      else
	      {
		for(i=front;i<=rear;i++)
		{
		  printf("\n %d",queue[i]);
		}
	      }
	      break;
	case 3:
		 if(front==-1)
		   {
		     printf("\n queue is empty");
		   }
		 else
		 {
		    num=queue[front];
		    if(front==rear)
		    {
		      front=-1;
		      rear=-1;
		    }
		    else
		    {
		    front=front+1;
		    }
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