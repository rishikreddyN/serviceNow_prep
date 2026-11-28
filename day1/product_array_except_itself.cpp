#include<iostream>
#include<vector>
using namespace std;
int main()
    {
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        vector<int>Prod(n,1);
        int prod=arr[0];
        for(int i=1;i<n;i++)
            {
                Prod[i]=prod;
                prod*=arr[i];
            }
        
        prod=arr[n-1];
        for(int i=n-2;i>=0;i--)
            {
                Prod[i]=prod;
                prod*=arr[i];
            }
        for(int i:Prod)cout<<i<<" ";
        cout<<endl;
        


    } 