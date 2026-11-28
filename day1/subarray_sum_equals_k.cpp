#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
    int n,target;
    cin>>n>>target;

    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    for(int i=1;i<n;i++)arr[i]+=arr[i-1];
    unordered_map<int,int>mp;
    int ans=0;
    for(int i=0;i<n;i++)
        {
            if(arr[i]==target)ans++;
            if(mp.count(arr[i]-target))ans+=mp[arr[i]-target];
            mp[arr[i]]++;
        }
    cout<<ans<<endl;
}