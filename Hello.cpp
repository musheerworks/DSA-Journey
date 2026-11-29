//C++ Program to check if a number input by the user is prime or not

#include <iostream>
using namespace std;

int main() {
    int i=2;
    int n;
    cout<<"Enter any positive integer:";
    cin>>n;
    if(n<=1){
        cout<<"All non-positive integers and 1 are not prime";
    }
    else{
        while(i<n){                    //Checking if any n mod i equals zero
            if(n%i==0){
                cout<<"not prime";
                break;
            }
            i++;
        }
        if (i==n){                      //i reached n and no divisors found.
            cout<<"The number entered is prime.";
        }
        return 0;
    }
}