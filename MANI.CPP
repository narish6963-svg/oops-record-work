 #include<iostream.h>
 #include<conio.h>
 class arithmetic
 {
 int a,b,c;
    public:
 void add()
 {
 cout<<"addition";
 cout<<"_________";
 cout<<"enter tha first number";
 cin>>a;
 cout<<"enter tha second number";
 cin>>b;
 c =a+b;
 cout<<"addtion"<<c;
 }
 void sub()
 {
 cout<<"subtraction";
 cout<<"___________";
 cout<<"enter tha first number";
 cin>>a;
 cout<<"enter tha second number";
 cin>>b;
 c =a-b;
 cout<<"subtraction"<<c;
 }
 void mul()
 {
 cout<<"multiplication";
 cout<<"___________";
 cout<<"enter tha first number";
 cin>>a;
 cout<<"enter tha second number";
 cin>>b;
 c =a*b;
 cout<<"multiplication"<<c;
 }
 void dev()
 {
 cout<<"devtiion";
 cout<<"__________";
 cout<<"enter tha first number";
 cin>>a;
 cout<<"enter tha second number";
 cin>>b;
 c =a/b;
 cout<<"devition"<<c;
 }
 void mod()
 {
 cout<<"moduler devition";
 cout<<"__________";
 cout<<"enter tha first number";
 cin>>a;
 cout<<"enter tha second number";
 cin>>b;
 c =a%b;
 cout<<"moduler devition"<<c;
 }
 };
 void main(){
 clrscr();
 arithmetic ar;
 ar.add ();
 ar.sub ();
 ar.mul ();
 ar.dev ();
 ar.mod ();
 getch();
 }