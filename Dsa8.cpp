#include<bits/stdc++.h>
using namespace std;


void reverse(int i , int arr[] , int n)
{
    if(i<=n/2)
    {
        swap(arr[i] , arr[n-i-1]);
        reverse(i+1 ,arr, n);
    }
}

void StringCheck(char line[] , int i , int n)
{
    
}
int main()
{
    int arr[] = {1 ,4 ,3 ,5 ,2};

    int n = sizeof(arr)/sizeof(arr[0]);

    reverse(0 , arr , n);

    for(auto i : arr)
    {
        cout << i << " ";
    }
    return 0;
}