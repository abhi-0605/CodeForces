#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        string str;
        cin>>str;

        int c=count(str.begin(),str.end(),'1');
        if(c%2!=0 || (c==2 && str.find("11")!=string::npos)){
            cout<<"NO"<<endl;
        }else{
            cout<<"YES"<<endl;
        }
    }
}