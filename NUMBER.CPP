#include<iostream.h>
#include<conio.h>
 void main()
 {
 int n,sum,i;
 clrscr();
 cout<<"sum of n number";
 cout<<"________________";
 cout<<"enter tha n number";
 cin>>n;
 sum=0;
   for(i=1;i<=n;i++)
   {
   sum=sum+i;
   cout<<"+"<<i;
   }
   cout<<"sum value:"<<sum;

   getch();
 }