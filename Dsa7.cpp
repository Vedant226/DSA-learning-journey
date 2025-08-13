#include<bits/stdc++.h>
using namespace std;

//to print n to 1
void printntoone(int n)
{
    if(n==0)
    return;

    cout << n <<"\n";
    printntoone(n-1);
}


//to print 1 to n by backtracing
void printoneton(int n)
{
    if(n==0)
    return;

    printoneton(n-1);
    cout << n << "\n";
}

int sum(int n)
{
    if(n==0)
    return n;

    return n + sum(n-1);
}



int main()
{
    int n = 5;

    printntoone(n);

    cout << "\n";

    printoneton(n);

    cout << "\n";

    cout << sum(n);
}