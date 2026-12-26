#include<iostream>
#include<string>
using namespace std;

int main(){
  char alphabet;
  cout<<"Enter a character : ";
  cin >> alphabet;
  alphabet = tolower(alphabet);

  if((alphabet >= 'a' && alphabet <= 'z')){
    if(alphabet == 'a' || alphabet == 'e' || alphabet == 'i'
    || alphabet == 'o' || alphabet == 'u'){
      cout<<"A vowel";
    } else {
      cout<<"A consonant";
    }
  } else {
    cout<<"Not an alphabet";
  }
  return 0;
}