#include<iostream>
using namespace std;

int main(){
  int amount;
  cout<<"Enter the amount of purchase : ";
  cin>>amount;
  if(amount > 0 && amount <= 5000){
    cout<<"No discount";
  }
  else if(amount >5000 && amount <= 10000){
    cout << "10%. Discount";
  } else if(amount > 10000 && amount <= 20000){
    cout<<"20%. Discount";
  } else {
    cout<<"30%. discount";
  }
  return  0;
}