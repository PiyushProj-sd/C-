#include<iostream>
using namespace std;
int main(){
  int a, n, ans = 1;
  cout<<"enter the base and power : ";
  cin>>a>>n;

  for(int i = 1; i <= n; i++){
    ans *= a;
  }

  cout<<"The to the power is : "<<ans;
  return 0;
}