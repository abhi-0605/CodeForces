#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }


    int best=0,curr=0;
    for(int i=0;i<2*n;i++){
        if(arr[i%n]==1){
            curr++;
            best=max(best,curr);
        }else{
            curr=0;
        }
    }
    cout<<best<<endl;

    return 0;
}