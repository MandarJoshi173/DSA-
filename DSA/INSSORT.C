/*program for selection sort*/
#include<stdio.h>
#include<conio.h>
void insort(int a[],int n);
void main()
{
  int x[20],i,n;
  clrscr();

  printf("\n enter number of terms:- ");
  scanf("%d",&n);

  printf("\n enter %d elelments:-",n);
  for(i=0;i<n;i++)
  {
    scanf("%d",&x[i]);
  }

  clrscr();
  printf("\n before sorting:- \n");
  for(i=0;i<n;i++)
  printf("%d\t",x[i]);

  insort(x,n);

  printf("\n after sorting:- \n");
  for(i=0;i<n;i++)
  printf("%d\t",x[i]);


  getch();
}
void insort(int a[],int n)
{
    int i,j,t;

    for(i=0;i<n-1;i++)
    {
      for(j=i+1;j>0;j--)
      {
	if(a[j-1]>a[j])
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



