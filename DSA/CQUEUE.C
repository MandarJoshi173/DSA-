//Circular Queue
 #include<stdio.h>
#include<conio.h>
#include<process.h>
#define max 5
int cq[max],n;
int rear=-1,front=-1;
void insert();
void del();
void trav();

void main()
{
  int ch,i;
  clrscr();
  while(1)
  {
    printf("\n enter 1 for insertion");
    printf("\n enter 2 for deletion");
    printf("\n enter 3 for traversal");
    printf("\n enter 4 for exit");

    printf("\n enter your choice:- ");
    scanf("%d",&ch);

    switch(ch)
    {
      case 1:
	insert();
	break;
     case 2:
       del();
       break;
    case 3:
      trav();
      break;
    case 4:
      exit(0);
   }
 }
}
void insert()
{
   int item;
   if(front==(rear+1)%max)
   {
     printf("\n queue is full");
     getch();
     return;

   }
   if(rear==-1)
	   front=0;

   printf("\n enter item to be inserted:-");
   scanf("%d",&item);
   rear=(rear+1)%max;
   cq[rear]=item;
   printf("\n item inserted:- ");

}
void trav()
{
int i;
if(front==0)
{
   printf("\n %d",cq[front]);
  ++front;
}
for(i=front;i!=(rear+1)%max;)
{
	   printf("\n %d",cq[i]);
	i=(i+1)%max;
}
}
void del()
{
  int item;
  if(front==-1)
  {
    printf("\n queue is empty");
    getch();
    return;
  }
  item=cq[front];

	  if(front==rear)
	{
	  front=rear=-1;
	}
	else
	{
	  front=(front+1)%max;
	}
  printf("\n deleted item =%d",item);
 }



