#include<iostream>
using namespace std;

int main(){
  int n, count = 0;
  cout<<"Enter the number : ";
  cin>>n;

  while(n != 0){
    count++;
    n/=10; 
  }
  cout<<"The number of digits in a number is : "<< count<<endl;
  return 0;
}