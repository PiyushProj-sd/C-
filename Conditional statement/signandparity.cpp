#include<iostream>
#include<string>
using namespace std;

int main(){
  int num;
  cout<<"Enter an integer : ";
  cin>>num;

  if(num != 0){
    if(num > 0){
      cout<<"Positive number\n";
    } else {
      cout<<"Negative number\n";
    }

    cout << ((num % 2 == 0) ? "Even number\n" : "Odd number\n");
  } else {
    cout<<"A Zero\n";
  }
  return 0;
}