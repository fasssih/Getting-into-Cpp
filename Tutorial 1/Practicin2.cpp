#include <iostream>
using namespace std;
int main(){
    char bmw[3];
    bmw[0] = 'M';
    bmw[1] = 'X';
    bmw[2] = 'z';
    for(char b: bmw){
        cout<<b<<endl;
    }
}