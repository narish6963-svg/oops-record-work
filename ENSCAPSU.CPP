
#include<iostream.h>
#include<conio.h>
  class bca
  {
   public:
   void oop();
   void psc();
   void cm();
  };
  void bca::oop()
  {
  cout<<"\n \t object oriented program";
  }
  void bca::psc()
  {
  cout<<"\n \t problem solving c";
  }
  void bca::cm()
  {
  cout<<"\n \t cumputational mathametic";
  }
  void main()
  {
  clrscr();
  bca mani;
  mani.oop();
  mani.psc();
  mani.cm();

  getch();

  }