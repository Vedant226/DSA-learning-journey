#include<bits/stdc++.h>
using namespace std;

void selectionsort(int arr[] , int n)
{
    for(int i=0;i<n;i++)
    {
        int minIdx = i;
        for(int j = i+1;j<n;j++)
        {
            if(arr[j]<arr[minIdx])
            {
                minIdx = j;
            }
        }
        swap(arr[i] , arr[minIdx]);
    }
}

void insertionsort(int arr[] , int n)
{
    for(int i=1;i<n;i++)
    {
        int key = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}


int main()
{
    int arr[] = {13 , 46 , 24 , 52 , 20 , 9};
    int n = sizeof(arr)/sizeof(arr[0]);

    //selectionsort(arr , n);

    insertionsort(arr , n);

    for(auto it : arr)
    {
        cout << it <<" ";
    }

}