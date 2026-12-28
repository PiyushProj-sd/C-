#include<iostream>
using namespace std;
int main(){
  int n, count = 0;
  cout<<"Enter a number : ";
  cin>>n;

  if(n <= 0){
    cout<<"Not a Prime\n";
  } else if(n == 1){
    cout<<"Prime number\n";
  } else {
    for(int i = 1; i <= n; i++){
      if(n % i == 0){
        count++;
      } else {
        continue;
      }
    }
    if(count > 2){
      cout<<"Not a Prime\n";
    } else {
      cout<<"Prime Number\n";
    }
  }
  return 0;
}