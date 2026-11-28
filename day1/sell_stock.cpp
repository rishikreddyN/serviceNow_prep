#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>prices(n);
    for(int i=0;i<n;i++)cin>>prices[i];
    stack<int>st; 
    st.push(prices[n-1]);
    vector<int>maxE(n,-1);
    for(int i=n-2;i>=0;i--)
        {
            while(st.size() and st.top()<=prices[i])st.pop();
            if(st.size())maxE[i]=st.top();
            if(!st.size()) st.push(prices[i]);
        }
    int ans=0;
    for(int i=0;i<n;i++)
        {
            if(maxE[i]==-1)continue;
            else ans=max(ans,maxE[i]-prices[i]);
        }
    cout<<ans;
    }