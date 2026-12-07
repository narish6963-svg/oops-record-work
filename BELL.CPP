#include<iostream.h>
#include<conio.h>
#																																																																																																																					  include<stdexcept.h>
void main()
{
int a,b;

clrscr();
try {
cout<<"exception handlng";
cout<<"enter tha number";
cin>>a;
cout<<"enter tha second number";
cin>>b;
if(b==0)
{
throw "exception on program";
}
c=a/b;
cout<<"div:"<<c;
}
catch(const char* msg)
{
cout<<"error:"<<msg;
}

getch();

}