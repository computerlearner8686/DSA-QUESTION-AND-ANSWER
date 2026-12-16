#include<iostream>
#include<cmath>
using namespace std;

double power(double m, int n);
double fun(double x);
double d(double x);

int main(){
    double x = 3;
    cout << d(x);
    return 0;


}
double fun(double x){
    return power(x,3) + 2*x;
}
double power(double m, int n){
    if(n == 0)
        return 1;

    return m * power(m, n-1);
}

double d(double x){
    double h = 1e-6;
    return ((fun(x+h)-fun(x-h))/(2*h));
}

