 #include<iostream.h>
 #include<conio.h>
  class bsc_aids
  {
   int a,b,c;
  public:
  void oop()
  {
  cout<<"object oriented program";
  }
 };
 class bsc_aml : public bsc_aids
 {
  public:
  void psc()
  {
  cout<<"problem solving c";
  }
 };
 class bca : public bsc_aml
 {
 public:
 void cm()
 {
 cout<<"cumputational mathametic";
 }
 };
 void main()
 {
 clrscr();
 bsc_aids a;
 a.oop();
 bsc_aml b;
 b.psc();
 bca c;
 c.cm();

 getch();
 }