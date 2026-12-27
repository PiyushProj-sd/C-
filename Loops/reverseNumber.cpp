#include<iostream>
using namespace std;
int main(){
  int n, rev = 0;
  cout<<"Enter the number : ";
  cin>>n;
  
  while(n!=0){
    rev = rev*10 + n%10;
    n/=10;
  }
  cout<<"The reverse is : "<<rev;
  return 0;
}