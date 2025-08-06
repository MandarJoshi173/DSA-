
#include<stdio.h>
#include<conio.h>
#include<process.h>

#define max 10

int a[max],n;
void insert();
void del();
void trav();

void main()
{
  int ch,i;
  clrscr();

  printf("\n enter number of terms:- ");
  scanf("%d",&n);

  printf("\n enter %d number:- ",n);
  for(i=0;i<n;i++)
    scanf("%d",&a[i]);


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
   int item,pos,i;
   if(n==max)
   {
   printf("\n array is full");
   return;
   }

   printf("\n enter item to be inserted:- ");
   scanf("%d",&item);

  printf("\n enter its position:-");


   for(i=n-1;i>=pos-1;i--)
   {
      a[i+1]=a[i];
   }

   a[pos-1]=item;


   n=n+1;

   printf("\n item inserted");
}
void trav()
{
 int i;
 for(i=0;i<n;i++)
 printf("\n%d",a[i]);
}
void del()
{
   int item,i,pos;
   if(n==-1)
   {
   printf("\n array is empty");
   return;
   }
   printf("\n enter position of the item to be deleted:- ");
   scanf("%d",&pos);
   item=a[pos-1];

   for(i=pos-1;i<n;i++)
   {
     a[i]=a[i+1];
   }
   printf("\n deleted item is =%d",item);
   n=n-1;
 }



