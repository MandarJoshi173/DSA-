#include<stdio.h>
#include<conio.h>
#include<alloc.h>
void main()
{
  int n,*p,i;
  clrscr();
  printf("\n enter number of terms:- ");
  scanf("%d",&n);

  printf("\n enter %d numbers:- ",n);

  p=(int*)malloc(2*n);
  for(i=0;i<n;i++)
  {
  scanf("%d",p);
  p++;
  }
  p=p-n;
  printf("\n array is:- ");
  for(i=0;i<n;i++)
  {
    printf("\n%d",*p);
    p++;
  }
  free(p);
  getch();

}