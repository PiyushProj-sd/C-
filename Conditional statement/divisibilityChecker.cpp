#include<iostream>
#include<string>
using namespace std;

int main(){
  int num;
  cout << "Enter a number : ";
  cin>>num;

  if(num % 5 == 0){
    if(num % 11 == 0){
      cout<<"Number is divisible by both 5 and 11\n";
    } else {
      cout<< "Number is divisible by 5 only\n";
    }
  } else if(num % 11 == 0){
    cout << "Number is divisible by 11 only\n";
  } else {
    cout << "Not divisible by 5 or 11";
  }
  return 0;
}