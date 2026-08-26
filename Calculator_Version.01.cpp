#include<iostream>
using namespace std;
class Calculator{
    private :
    int x,y;
    public:
void Addition( ){
    int a;
    cout<<"Enter numbers for Addition: ";
    cin>>x>>y;
    a= x+y ;
    cout<<"Addition of the numbers is: "<<a<<endl;
}
void Subtraction( ){
    int s;
    cout<<"Enter numbers for Subtraction: ";
    cin>>x>>y;
    s= x-y;
    cout<<"Subtraction of the numbers is: "<<s<<endl;
}
void Multiplication( ){
    int m;
    cout<<"Enter Numbers for Multiplication: ";
    cin>>x>>y;
    m= x*y;
    cout<<"Multiplication of the numbers is: "<<m<<endl;
}
void Division( ){
    float d;
    cout<<"Enter numbers for Division: ";
    cin>>x>>y;
    if(y != 0){
        d= (float)x/y;
        cout<<"Division of two numbers: "<<d<<endl;
    }
    else{
        cout<<"Denominator cannot be 'zero'"<<endl;
    }
}
void Modulus( ){
      int Mo;
      cout<<"Enter numbers for Modulus: ";
      cin>>x>>y;
      if(y != 0){
      Mo=x%y;
      cout<<"Modulus of the two numbers: "<<Mo<<endl; 
      }
      else{ 
      cout<<"Cannot calculate Modulus when second number is 'zero'"<<endl;
      }
}
};
int main(){
      int choice, i=1;
      Calculator C;
      cout<<"1.Addition"<<endl;
      cout<<"2.Subtraction"<<endl;
      cout<<"3.Multiplication"<<endl;
      cout<<"4.Division"<<endl;
      cout<<"5.Modulus"<<endl;
      cout<<"6.Exit"<<endl;
      while(i<=50){
      cout<<"Enter your choice: ";
      cin>>choice;
      switch(choice){
      case 1:
      C.Addition();
      break;
      case 2:
      C.Subtraction();
      break;
      case 3:
      C.Multiplication();
      break;
      case 4:
      C.Division();
      break;
      case 5:
      C.Modulus();
      break;
      case 6:
      i = 51;
      cout<<"Calculator closed."<<endl;
      break;
      default:
      cout<<"Invalid choice.";
      break;
      i++;
      }
      }
      return 0;
}