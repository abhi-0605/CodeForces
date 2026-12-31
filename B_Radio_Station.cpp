#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;

    unordered_map<string,string>mp;
    while(n--){
        string name,ip;
        cin>>name>>ip;
        mp[ip]=name;
    }

    while(m--){
        string cmd,ip;
        cin>>cmd>>ip;
        string key=ip.substr(0,ip.size()-1);
        cout<<cmd<<" "<<ip<<" #"<<mp[key]<<endl;
    }


}