#include<bits/stdc++.h>
using namespace std;



int main()
{
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }
    int k;
    cin >> k;

    int c;
    int s;
    int flag=-1;
    for(int i=0;i<n;i++)
    {
        c=0;
        s=0;
        for(int j=i;j<n;j++)
        {
            s+=arr[j];
            c++;
            if(s==k)
            {
                if(flag<c)
                {
                    flag = c;
                }
                break;
            }
        }

    }

    cout << flag;

}