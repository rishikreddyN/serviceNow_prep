#include<iostream>
#include<unordered_set>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    unordered_set<int>st;
    bool ch=false;
    for(int i:arr)
        {
            if(st.count(i)){
                ch=true;
                break;
            }
            st.insert(i);
        }
    if(ch)cout<<"True";
    else cout<<"False";

}