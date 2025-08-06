		 f/*program for binary search*/
#include<stdio.h>
#include<conio.h>
void main()
{
   int n,i,a[20],item,beg,end,mid;
   clrscr();
   printf("\n enter number of terms:- ");
   scanf("%d",&n);//10

   printf("\n enter %d numbers in sorted:- ",n);
   for(i=0;i<n;i++)
   {
     scanf("%d",&a[i]);
   }
   printf("\n enter item to be searched:- ");
   scanf("%d",&item);
   beg=0;
   end=n-1;
   do
   {
      mid=(beg+end)	/2;
     if(item==a[mid])
      {
printf("\n item is fount at %d position",mid+1);
	break;
      }
      if(item>a[mid])
  	    beg=mid+1;
      else
	end=mid-1;
   }while(beg<=end);

   if(beg>end)
   printf("\n item not found");
   getch();
}
