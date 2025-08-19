#include <iostream>
using namespace std;

int main(){
    int n = 50;
    int sum = 0;
    int breaker = 15;

    for (int i = 1;i<=n;i++ ){
        sum = i + sum;
        if(i == breaker){
            break;
        }
    }
    cout<<sum;
    return 0;
}