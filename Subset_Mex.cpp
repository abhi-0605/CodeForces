#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int>arr(102,0);
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            arr[x]++;
        }

        int a=0,b=0;
        while(arr[a]>=1){
            a++;
        }
        while(arr[b]>=2){
            b++;
        }

        cout<<a+b<<endl;
    }
}