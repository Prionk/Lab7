#include <iostream>
#include <string>
using namespace std;

int main(){
  cout << "Create a password: ";
  string pass;
  cin >> pass;
  bool ans=0;
  for(int i=0;i<7;i++)
  {
    if(i>0 && pass[i-1]=='7') continue;
    if(i<6 && pass[i+3]=='7') continue;
    if(pass[i]=='7'&&pass[i+1]=='7'&&pass[i+2]=='7') 
    {
      ans=1;
      break;
    }
  }
  if(ans) cout << "Good password.";
  else cout << "Bad password.";

  return 0;
}
