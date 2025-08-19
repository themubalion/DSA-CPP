// Sum of all numbers from 1 to n which are divisible by 3

#include <iostream>
using namespace std;

int main(){
    int N = 27;
    cout << "Enter the number N: ";
    cin >> N;
    cout << endl;
    int sum = 0;
    for (int i = 3;i<=N;i = i+3){
        sum = i +sum;
    }
    cout<<sum;
    return 0;
}