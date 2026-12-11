#include<iostream>
#include<string>

using namespace std;

int main(){
  cout << "Create a password: ";
  string password ;
  cin >> password ;
  int i=0 , count=0 ;
  while(i<9){
    if(password[i-1] == '7' && password[i] == '7' && password[i+1] == '7'){
      count++ ;
    }

    i++ ;
  }
  if(count == 1){
    cout << "Good password.";
  }
  else{
     cout << "Bad password." ;
  }
 

  return 0;
}
