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

        bool flag=true;

        int ans=0;
        for(char ch:str){
            if(ch=='1'){
                if(++ans>=k){
                    flag=false;
                    break;
                }
            }else{
                ans=0;
            }
        }

        if(!flag){
            cout<<"NO"<<endl;
            continue;
        }

        vector<int>arr(n);
        int l=1,h=n;
        for(int i=0;i<n;i++){
            if(str[i]=='1'){
                arr[i]=l++;
            }else{
                arr[i]=h--;
            }
        }
        cout<<"YES"<<endl;
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}