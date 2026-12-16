#include<iostream>
using namespace std;

double taylor(int x, int n){
    static double s = 1;
    if(n==0){
        return s;

    }
    else{

        s =  1 + x*s/n;
        return taylor(x, n-1);
    }
}

int main(){
    int n =20;
    int x =5;
    cout << taylor(x,n);
    return 0;
}