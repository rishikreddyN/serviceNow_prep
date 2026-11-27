#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main()
{
    int n,t;
    cin>>n>>t;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i]; 
    unordered_map<int,int>mp;   
    for(int i=0;i<n;i++)
        {
            if(mp.count(t-arr[i])){
                cout<<mp[arr[i]]<<" "<<i<<endl;
                break;
            }
            mp[arr[i]]=i;
        }

} // namespace std;

