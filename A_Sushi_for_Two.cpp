#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int>arr;
    int pre=-1,count=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==pre){
            count++;
        }
        else{
            if(count>0){
                arr.push_back(count);
            }
            pre=x;
            count=1;
        }
    }
    arr.push_back(count);

    int ans=0;
    for(int i=0;i+1<arr.size();i++){
        ans=max(ans,2*min(arr[i],arr[i+1]));
    }

    cout<<ans<<endl;

}