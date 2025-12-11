#include <iostream>
#include "recursion.h"

using namespace std;

int main(){
    int num,result;
     int choice;
     cout<<"1 = Factorial \n";
     cout<<"2 = Fibonachi \n";
     cout<<"3 = Exit \n";
     cout<<"Enter The choice : "<<endl;
     cin>>choice;
     switch(choice){
        case 1:
          cout<<"Enter Number : "<<endl;
          cin>>num;
           result = factorial(num);
          cout<<"Factorial is : "<<result;
          break;

           case 2:
          cout<<"Enter Number : "<<endl;
          cin>>num;
           result = fibonachi(num);
          cout<<"Fibonachi is : "<<result;
          break;

          case 3:
          cout<<"You Exit the Program \n";
          }

          return 0;
}