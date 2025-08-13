#include<iostream>
using namespace std;



void merge(int arr[] , int n , int l , int m , int r)
{
    int n1 = m-l+1;
    int n2 = r-m;

    int left[n1];
    int right[n2];

    for(int i=0;i<n1;i++)
    {
        left[i] = arr[l+i];
    }
    for(int j=0;j<n2;j++)
    {
        right[j] = arr[m+1+j];
    }

    int i=0 , j=0;
    int k = l;

    while(i<n1 && j<n2)
    {
        if(left[i]<=right[j])
        {
            arr[k++] = left[i++];
        }
        else
        {
            arr[k++] = right[j++];
        }
    }

    while(i<n1)
    {
        arr[k++] = left[i++];
    }

    while(j<n2)
    {
        arr[k++] = right[j++];
    }



}

void mergesort(int arr[], int n , int l , int r)
{
    if(l<r)
    {
        int m = l + (r-l)/2;

        mergesort(arr , n , l , m);
        mergesort(arr , n , m+1 , r);

        merge(arr , n , l , m , r);
    }
}


int main()
{
    int arr[] = {3 , 1, 2 , 4 , 1 , 5 , 2 , 6 , 4};
    int n = sizeof(arr)/sizeof(arr[0]);

    mergesort(arr , n , 0 , 8);

    for(int i=0;i<n;i++)
    {
        cout << arr[i] << " ";
    }

}