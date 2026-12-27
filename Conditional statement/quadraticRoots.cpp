#include<iostream>
#include<string>
using namespace std;
int main(){
  int a, b, c, discriminant;
  double root;
  cout<<"Enter A then B and then C\n";
  cin>>a>>b>>c;

  if(a!=0){
    discriminant = (b*b) - (4*a*c);
    cout<<discriminant<<endl;
    if(discriminant > 0){
      cout<<"Two distinct real roots\n";
    } else if(discriminant == 0){
      cout<<"Two equal and real roots\n";
    } else {
      cout<<"Two non real complex roots\n";
    }
  }else{
    cout<<"Not a quadratic equation\n";
  }
}