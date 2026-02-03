#include<stdio.h>
#include<conio.h>
void main()
{
   int queue[5]={0},rear=-1,front=-1,i=0,choice=0,num=0;
   clrscr();
   while(choice!=4)
   {
      clrscr();
      printf("\n 1.insert");
      printf("\n 2.display");
      printf("\n 3.delete");
      printf("\n 4.exit");
      printf("\n input your choice:");
      scanf("%d",&choice);

      switch(choice)
      {
	 case 1:
		if(rear==4)
		{
		   printf("queue is full");
		}
		else
		{
		  rear=rear+1;
		  if(front==-1)
		  {
		    front=front+1;
		  }
		  scanf("%d",&num);
		  queue[rear]=num;

		  }
		  break;
	 case 2:
		if(rear==-1)
		{
		   printf("\n queue is empty");
		}
		else
		{
			for(i=front;i<=rear;i++)
			{
			   printf("\n%d",queue[i]);
			}
		}
		break;
	 case 3:
		if(front==rear)
		{
		   printf("\n queue is empty");
		}
		else
		{

		   front=front+1;
		   num=queue[front];
		   printf("%d is deleted",num);

		}
		break;
	 case 4:
		break;













      }
      getch();
}

}