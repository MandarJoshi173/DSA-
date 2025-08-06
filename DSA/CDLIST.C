/*program for circular doubly linked list*/
#include<stdio.h>
#include<conio.h>
#include<process.h>
#include<alloc.h>

struct cdlist
{
  struct cdlist *prev;
  int data;
  struct cdlist *next;
};
typedef struct cdlist node;
node *head;
void create()
{
   head=(node*)malloc(sizeof(node));
   head->prev=head->next=head;
   head->data=0;
}
void insert_at_beg();
void insert_at_end();
void insert_at_spe();
void del_at_beg();
void del_at_end();
void del_at_spe();
void trav();
void trav1();
void main()
{
     int ch;
    clrscr();

    create();

    while(1)
    {
      printf("\n enter 1 for insert_at_beg");
      printf("\n enter 2 for insert_at_end");
      printf("\n enter 3 for insert_at_spe");
      printf("\n enter 4 for del_at_beg");
      printf("\n enter 5 for del_at_end");
      printf("\n enter 6 for del_at_spe");
      printf("\n enter 7 for traverse");
      printf("\n enter 8 for reverse traverse");
      printf("\n enter 9 for exit");

      printf("\n\n enter ur choice:- ");
      scanf("%d",&ch);

      switch(ch)
      {
	case 1:
	   insert_at_beg();
	   break;
	case 2:
	   insert_at_end();
	   break;
	case 3:
	   insert_at_spe();
	   break;
	case 4:
	   del_at_beg();
	   break;
	case 5:
	   del_at_end();
	   break;
	case 6:
	   del_at_spe();
	   break;
	case 7:
	   trav();
	   break;
	case 8:
	   trav1();
	case 9:
	  exit(0);
	default:
	   printf("\n wrong  choice");
      }

   }
}

void insert_at_beg()
{
   node *p,*temp;
   p=(node*)malloc(sizeof(node));
   printf("\n enter item to be inserted:- ");
   scanf("%d",&p->data);

   if(head->next==head)
   {
     p->next=p->prev=head;
     head->next=head->prev=p;
   }
   else
   {
      p->prev=head;
      p->next=head->next;
      temp=head->next;
      head->next=p;
      temp->prev=p;
   }
}
void insert_at_end()
{
   node *p,*temp;
   p=(node*)malloc(sizeof(node));
   printf("\n enter item to be inserted:- ");
   scanf("%d",&p->data);

   if(head->prev==head)
   {
     p->next=p->prev=head;
     head->next=head->prev=p;

   }
   else
   {
      p->next=head;
      p->prev=head->prev;
      temp=head->prev;
      head->prev=p;
      temp->next=p;
   }}
void insert_at_spe(){}
void del_at_beg(){}
void del_at_end(){}
void del_at_spe(){}
void trav()
{
  node *temp;
  temp=head->next;
  while(temp!=head)
  {
    printf("\n %d",temp->data);
    temp=temp->next;
  }

}
void trav1(){}





