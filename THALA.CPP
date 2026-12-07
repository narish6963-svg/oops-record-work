 #include<iostream.h>
 #include<conio.h>
 void main()
 {
 int m1,m2,m3;
 char tot,avg,no,name;
 clrscr();
 cout<<"takshashila uviversity";
 cout<<"tindivanam";
 cout<<"____________";
 cout<<"student mark list";
 cout<<"_____________";
 cout<<"enter tha entrolment nomber";
 cin>>no;
 cout<<"enter tha name";
 cin>>name;
 cout<<"enter oops mark";
 cin>>m1;
 cout<<"enter psc mark";
 cin>>m2;
 cout<<"enter cm mark";
 cin>>m3;
 cout<<"reort";
 tot=m1+m2+m3;
 cout<<"total mark"<<tot;
 avg=tot/3;
 cout<<"average:"<<avg;
 if(m1>=40&&m2>=40&&m3<=40)
 {
 cout<<"result : pass";
 }
 else
 {
 cout<<"result : fail ";
 }

 getch;

 };