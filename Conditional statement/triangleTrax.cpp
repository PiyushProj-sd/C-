#include<iostream>
#include<string>
using namespace std;

int main(){
  int a, b, c;
  cout<<"Enter the sides of the triangle : ";
  cin>>a>>b>>c;
  cout<<"The sides of triangle are : \n" <<a<<"\n"<<b<<"\n"<<c<<"\n";
  if(a>0 && b>0 && c>0){
    if(a+b>c || b+c>a || a+c>b){
      if(a == b == c){
        cout<<"Valid Equilateral triangle\n";
      } else if(a == b || b==c||c == a){
        cout<<"Valid isosceles triangle\n";
      } else if(a != b != c){
        cout<<"Scalene triangle\n";
      }
    } else {
      cout<<"Not a valid triangle\n";
    }
  }else{
    cout<<"sides smaller than 0 try again\n";
  }
  return 0;
}