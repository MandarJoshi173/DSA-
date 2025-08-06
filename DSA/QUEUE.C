#include<stdio.h>
#include<conio.h>
#include<process.h>
#define max 5
int queue[max],n;
int rear=-1,front=0;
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
   if(rear==max-1)
   {
     printf("\n queue is full");
     getch();
     return;
   }
   printf("\n enter item to be inserted:-");
   scanf("%d",&item);
   rear=rear+1;
   queue[rear]=item;
   printf("\n item inserted:- ");

}
void trav()
{
int i;
for(i=front;i<=rear;i++)
{
   printf("\n %d",queue[i]);
}

}
void del()
{
  int item;
  if(rear<front)
  {
    printf("\n queue is empty");
    getch();
    return;
  }

  item=queue[front];
  front=front+1;

  printf("\n deleted item =%d",item);


 }



