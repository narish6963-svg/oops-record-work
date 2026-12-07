#include<iostream.h>
#include<conio.h>
class fibonacci
{
int n,a,b,c,i;
public:
void getdata()
{
cout<<"enter tha number of terms";
cin>>n;
}
void display()
{
a=0;
b=1;
cout<<"\n fibonacci series:\n";
 for(i=1;i<=n;i++)
 {
 cout<<a<<"\n";
 c=a+b;
 a=b;
 b=c;
 }
}
};
void main()
{
  fibonacci f;
  clrscr();
  cout<<"FIBONACCI SERIES PROGRAM \n";
  cout<<"________________ \n";
  f.getdata();
  f.display();
  getch();
}