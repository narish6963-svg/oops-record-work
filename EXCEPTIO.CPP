#include<iostream.h>
#include<conio.h>
void main()
{
int a,b;
char try,msg;
clrscr();
cout<<" \n exception handling";
cout<<" \n __________________";
cout<<" \n enter tha first number:";
cin>>a;
cout<<" \n enter tha second number:";
cin>>b;
try
{
      if(b==0)
      {
	  throw "Divition by zero";
      }
      cout<<"answer: "<<a/b;
}
catch (const char* msg)
{
      cout<<"error:"msg;
}
  getch();

}