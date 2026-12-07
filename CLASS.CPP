#include<iostream.h>
#include<conio.h>
class employee
{  int inc,bonus;
   int empid;
   float basic, hra, da, total;
   public:
   void getdata()
   {
      cout<<"enter emloyee ID: ";
      cin>>empid;
      cout<<"enter tha basic salary: ";
      cin>>basic;

   }
   void calculate()
   {
   inc =basic *0.20;
   bonus =basic *0.10;
   total =basic +inc +bonus;
   }
   void display()
   {
   cout<<" \n ______EMPLOYEE SALARY DETAILS______";
   cout<<" \n employee ID:"<<empid;
   cout<<" \n basic salary:"<<basic;
   cout<<" \n increment:"<<inc;
   cout<<" \n bonus:"<<bonus;
   cout<<" \n gross pay:"<<total;
   }

};
void main()
{
   clrscr();
   employee el;
   el.getdata();
   el.calculate();
   el.display();


   getch();

}