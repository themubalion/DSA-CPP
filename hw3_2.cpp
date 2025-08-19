// Print Factorial of Number N.

#include <iostream>
using namespace std;

int main(){
    int N;
    cout<<"Enter the number N: ";
    cin>>N;
    cout<<endl;
    int factorial = 1;
    for (int i = 1;i<=N;i++){
        factorial = i*factorial;
    }
    cout<<factorial;
    return 0;
}