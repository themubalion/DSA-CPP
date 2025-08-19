#include <iostream>
using namespace std;

int main(){
    int n;
    int i = 2;
    bool prime = 0;
    cout<< "Enter your number: ";
    cin>>n;
    do{
        prime = 1;
        if (n%i==0){
            prime = 0;
            break;
        }
        i++;
    }while(i<n);

    if (prime == 1){
        cout<<"N is a prime number."<<endl;
    } else{
        cout<<"N is not a prime number."<<endl;
    }
    return 0;
}