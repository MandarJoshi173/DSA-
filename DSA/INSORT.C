	/*program for insertion sort*/
#include<stdio.h>
#include<conio.h>
void insort(int [],int );

void main()
{
  int a[20],n,i;
  clrscr();
  printf("\n enter number of terms:- ");
  scanf("%d",&n);
  printf("\n enter %d numbers:- ",n);

  for(i=0;i<n;i++)
  scanf("%d",&a[i]);

  clrscr();
  printf("\n before sort :- ");
  for(i=0;i<n;i++)
  printf(" %d",a[i]);

  insort(a,n);

  printf("\n after sort :- ");
  for(i=0;i<n;i++)
  printf(" %d",a[i]);

  getch();
}
void insort(int a[],int n)
{
  int i,j,t;
  for(i=0;i<n-1;i++)
  {
     for(j=i+1;j>0;j--)
     {
	if(a[j]< a[j-1])
	{
	  t=a[j];
	  a[j]=a[j-1];
	  a[j-1]=t;
	}
	else
	  break;
     }
  }
}
