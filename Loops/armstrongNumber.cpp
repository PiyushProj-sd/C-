#include<iostream>
#include<cmath>
using namespace std;

/* armstrong number saare digits ke cube ke sum */
/*example : 
153 = 1^3 + 5^3 + 3^3*/
int main(){
  int n, sum = 0, temp, r, c = 0;
  cout<<"Enter the number : ";
  cin>>n;
  temp = n;
  while(n > 0){
    c++;
    n /= 10;
  }

  n = temp;

  while(n!=0){
    r = n % 10;
    sum += pow(r, c);
    n/=10;
  }

  if(temp == sum){
    cout<<"Armstrong number!\n";
  } else {
    cout<<"Not an Armstrong number\n";
  }

  return 0;
}