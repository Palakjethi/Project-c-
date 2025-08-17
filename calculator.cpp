#include<iostream>
using namespace std;
class calculator{
  public:
  void add(int x,int y){
    cout<<"Addition of numbers are:\n";
    cout<<x+y<<endl;
  }
  void substract(int x,int y){
    cout<<"Substraction of numbers are:\n";
    cout<<x-y<<endl;
  }
  void multiply(int x,int y){
    cout<<"multiplication of numbers are:\n";
    cout<<x*y<<endl;
  }
  void divide(int x,int y){
   if( y!=0)
    cout<<"division:"<<x/y<<endl;
   else
    cout<<"error:division by zero not allowed.\n";
  }

};
int main(){
  int num1,num2;
  cout<<"enter first number";
  cin>>num1;
  cout<<"enter second number";
  cin>>num2;
  calculator c;
  int choice=0;
  while(choice !=5)
  {
    cout<<"select the operation you want to perform:\n 1.Addition\n 2.Substraction\n 3.Multiplication\n 4.Division\n 5.exit";

    cin>>choice;
    switch(choice){
      case 1:
        c.add(num1,num2);
        break;
      case 2:
        c.substract(num1,num2);
        break;
      case 3:
        c.multiply(num1,num2);
        break;
      case 4:
        c.divide(num1,num2);
        break;
      case 5:
        cout<<"exiting program.\n";
        break;
      default:
        cout<<"invalid choice!";
    }
  }
  
return 0;
}