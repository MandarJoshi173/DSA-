/*program for linear search*/
#include<stdio.h>
#include<conio.h>
void main()
{
   int n,i,a[20],item;
   clrscr();
   printf("\n enter number of terms:- ");
   scanf("%d",&n);//n=10

   printf("\n enter %d numbers:- ",n);
   for(i=0;i<n;i++)
   {
     scanf("%d",&a[i]);
   }

   printf("\n enter item to be searched:- ");
   scanf("%d",&item);

   for(i=0;i<n;i++)//n=10
   {
      if(a[i]==item)
      {
  printf("\n item found at position %d",i+1);
  break;
      }
  }
  if(i==n)
  printf("\n item not found");
  getch();
}
