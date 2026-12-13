#include<iostream>

using namespace std;

int main(){
  string pass;
  cout << "Create a password: ";
  cin >> pass;
  int i = 0,j = 0;
  while(i<9){
    if(pass[i]=='7' and pass[i+1]=='7' and pass[i+2]=='7'){
      j++;
    }
    i++;
  }
  if(j==1){
    cout << "Good password.";
  }else{
    cout << "Bad password.";
  }

  return 0;
}
