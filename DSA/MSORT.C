	/*program for merge sort*/	
#include<stdio.h>
#include<conio.h>
void msort(int a[],int b[],int left,int right);
void merge(int a[],int b[],int l,int m,int r);
void copy(int a[],int b[],int left,int right);
void main()
{
  int x[20],y[20],i,n;
  clrscr();

  printf("\n enter number of terms:- ");
  scanf("%d",&n);

  printf("\n enter %d elelments:-",n);
  for(i=0;i<n;i++)
  {
    scanf("%d",&x[i]);
  }

  clrscr();
  printf("\n before sort:- \n");
  for(i=0;i<n;i++)
  printf("%d\t",x[i]);

  msort(x,y,0,n-1);

  printf("\n after sort:- \n");
  for(i=0;i<n;i++)
  printf("  %d",x[i]);

  getch();
}

void msort(int a[],int b[],int left,int right)
{
  int i;
  if(left<right)
  {
     i=(left+right)/2;
     msort(a,b,left,i);
     msort(a,b,i+1,right);
     merge(a,b,left,i,right);
     copy(a,b,left,right);
  }
}
void merge(int a[],int b[],int l,int m,int r)
{
   int i=l;
   int j=m+1;
   int k=l;
    int q;

   while(i<=m&&j<=r)
   {
      if(a[i]<a[j])
      {
	 b[k]=a[i];
	 i++;
	 k++;
      }
      else
      {
	b[k]=a[j];
	j++;
	k++;
      }
   }

   if(i>m)
   {
     for(q=j;q<=r;q++)
     {
       b[k]=a[q];
       k++;
     }
   }
   else
   {
     for(q=i;q<=m;q++)
     {
	b[k]=a[q];
	k++;
     }
   }

}
void copy(int a[],int b[],int left,int right)
{
   int i;
   for(i=left;i<=right;i++)
   a[i]=b[i];
}
