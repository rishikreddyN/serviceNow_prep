#include<iostream>
#include<unordered_map>

using namespace std;

int main(){
    string s1,s2;
    cin>>s1>>s2;
    unordered_map<char,int>mp;
    for(char c:s1)mp[c]++;
    bool ch=true;
    for(char c:s2)
        {
            if(!mp.count(c)){
                ch=false;
                break;
            }
            mp[c]--;
            if(mp[c]==0)mp.erase(c);
        }
    if(!ch)cout<<"not anagrams";
    else if(mp.size()==0)cout<<"anagrams";
}
