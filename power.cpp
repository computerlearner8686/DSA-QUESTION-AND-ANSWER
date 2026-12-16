#include<iostream>
using namespace std;

int power(int n , int m)
{
    if (m==0){
        return 1;
    }
    int answer = power(n , m-1) * n;
    return answer;
}

int main() 
{
    int n = 2 , m = 3;
    cout << power(n,m);
    return 0;
}