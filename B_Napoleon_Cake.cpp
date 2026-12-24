#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        vector<int>ans(n);
        for(int &it:arr){
            cin>>it;
        }

        int left=0;
        for(int i=n-1;i>=0;i--){
            left=max(left,arr[i]);
            ans[i]=left>0;
            left--;
        }

        for(int i:ans){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}