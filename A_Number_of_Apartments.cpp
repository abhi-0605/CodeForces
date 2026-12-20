#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        bool flag=false;
        for(int i=0;i*7<=n&& !flag;i++){
            for(int j=0;j*5+i*7<=n;j++){
                int rem=n-5*j-7*i;
                if(rem%3==0){
                    cout<<rem/3<<" "<<j<<" "<<i<<endl;
                    flag=true;
                    break;
                }
            }
        }
        if(!flag){
            cout<<-1<<endl;
        }
    }
}