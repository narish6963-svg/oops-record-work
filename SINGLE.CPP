2#include<iostream.h>

#include<conio.h>
class AIDS
{
   public:
   void oop()
   {
   cout<<" \n class: BCA";
   cout<<" \n function: object oriented program";
   }

};
class BCA :public AIDS
{
   public:
   void psc()
   {
   cout<<" \n class: BCA";
   cout<<" \n function: problem solving c";
   }
};
 void main()
 {
 clrscr();
 BCA
  sky;
 sky.oop();
 sky.psc();

 getch();

 }