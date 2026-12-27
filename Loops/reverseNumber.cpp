#include<iostream>
using namespace std;
int main(){
  int n, rev = 0, temp;
  cout<<"Enter the number : ";
  cin>>n;
  temp = n;
  while(n!=0){
    rev = rev*10 + n%10;
    n/=10;
  }
  cout<<"The reverse is : "<<rev<<endl;

  // if(n == rev){
  //   cout<<"Palindrome Number\n";
  // } else {
  //   cout<<"Not a Palindrome\n";
  // }
  int palin = 0;

  if(temp == rev){
    palin = 1;
  } else {
    palin = 0;
  }

  if(palin){
    cout<<"Number is a Palindrome\n";
  }else{
    cout<<"Number is not a Palindrome\n";
  }
  return 0;
}
