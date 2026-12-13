#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;
        string str;
        cin>>str;

        bool flag=n>=2*k+1;

        for(int i=0;flag && i<k;i++){
            if(str[i]!=str[n-i-1]){
                flag=false;
            }
        }

        if(flag){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}