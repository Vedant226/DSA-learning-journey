#include<bits/stdc++.h>
using namespace std;


void explainpairs()
{
    pair<int , int>p  = {1 , 3};   // to store two integers
    cout << p.first << " " << p.second;

    cout << "\n";


    pair<int , pair<int , int>> P = {1 , {2 , 3}}; //to store three integers
    cout << P.first << P.second.first << P.second.second;

    cout << "\n";
    pair<pair<int , int> , pair<int ,int>> v = {{1,2},{3,4}};
    cout << v.first.first << v.first.second << v.second.first << v.second.second;

    cout << "\n";
    pair<int , int> arr[] = {{1,2} , {3,4} , {5,6} , {7,8}};
    cout << arr[0].first << arr[0].second;


}


int main()
{
    explainpairs();
}