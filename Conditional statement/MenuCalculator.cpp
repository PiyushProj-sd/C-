#include<iostream>
#include<string>
using namespace std;
int main(){
  cout<<"---MENU CALCULATOR---"<<endl<<
    "---1. Addition(+)---"<<endl<<"---2. Substraction(-)---"<<endl
    <<"---3. Multiplication(*)---"<<endl<<"---4. Division(/)---"<<endl
    <<"---5. Reminder finder(%)---"<<endl<<"---6. Exit---"<<endl;
  int choice,a,b;
  
  do{
    cout<<"Enter from above options : ";
    cin>>choice;
    switch(choice){
      case 1:
        cout<<"Enter the numbers : "<<endl;
        cin>>a>>b;
        cout<<"The sum is : "<< a+b<<endl;
        break;
    
      case 2:
        cout<<"Enter the numbers : "<<endl;
        cin>>a>>b;
        cout<<"The substraction is : "<<a-b<<endl;
        break;
      
      case 3:
        cout<<"Enter the numbers : "<< endl;
        cin>>a>>b;
        cout<<"The multiplication is : "<< a*b<<endl;
        break;
      
      case 4:
        cout<<"Enter the numbers : "<< endl;
        cin>>a>>b;
        if(b == 0){
          cout<<"cannot divide by 0\n";
        } else {
          cout<<"The division is : "<< a/b<<endl;
        }
        break;

      case 5:
        cout<<"Enter the numbers : "<< endl;
        cin>>a>>b;
        if(b == 0){
          cout<<"cannot find reminder by 0\n";
        } else {
          cout<<"The reminder is : "<< a/b<<endl;
        }
        break;

      case 6:
        cout<<"Exiting\n";
        break;

      default:
        cout<<"Wrong input try again\n";
    }
  }while(choice != 6);

  cout<<"Done calculations\n";
  return 0;
}