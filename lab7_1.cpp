#include<iostream>
#include<string>

using namespace std;

int main(){
  string password;

  cout << "Create a password: ";
  cin >> password;

  int i = 0, count = 0;
  while(i<7){
    if(password[i] == '7' && password[i+1] == '7' && password[i+2] == '7'){
      count++;
      if(password[i+3] == '7'){
          count = count-1;
          break;
      }
    }

    i++;
  }

  if(count >= 1){
    cout << "Good password.";
  } else {
    cout << "Bad password.";
  }

  return 0;
}
