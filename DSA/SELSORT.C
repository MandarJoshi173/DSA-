/*program for selection sort*/
#include<stdio.h>
#include<conio.h>
void selsort(int a[],int n);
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

  selsort(x,n);

  printf("\n after sorting:- \n");
  for(i=0;i<n;i++)
  printf("%d\t",x[i]);

  getch();
}
void selsort(int a[],int n)
{
  int i,j,m,loc,t;
  for(i=0;i<n-1;i++)
  {
     m=a[i];
     loc=i;
    for(j=i+1;j<n;j++)
    {
     if(m>a[j])
     {
     m=a[j];
     loc=j;
     }
    }
     if(loc!=i)
     {
       t=a[i];
       a[i]=a[loc];
       a[loc]=t;
     }
 }

}



