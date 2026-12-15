#include<iostream>
using namespace std;

int main(){
    int a;
    int even=0;
    int odd=0;
    while(true)
    {
        cout << "Enter an integer: ";
        cin >> a;
        if(a==0) break;
        if(a&1) odd++;
        else even++;
    }
    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd << "\n";
    return 0;
}