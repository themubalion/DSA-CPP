#include <iostream>
using namespace std;

int main(){
    int oddNum = 16;
    int oddSum = 0;

    for (int i = 1; i<=oddNum;i = i+2){
        oddSum = i+oddSum;
    }
    cout<<oddSum;
    return 0;
}