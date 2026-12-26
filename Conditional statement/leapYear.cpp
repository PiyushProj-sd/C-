#include<iostream>
using namespace std;

int main(){
  int year, rev = 0;
  cout << "Enter the year : ";
  cin >> year;
  if(year % 100 == 0){
    year /= 100;
    if(year % 4 == 0){
      cout<<"Lear Year\n";
    }else {
      cout<<"No Lear Year\n";
    }
  }else {
    if(year %4 == 0){
      cout<<"Lear Year\n";
    } else {
      cout<<"Not a leap year";
    }
  }
  return 0;
}