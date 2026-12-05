#include<bits/stdc++.h>
using namespace std;


int main(){
    
        int n;
        cin>>n;
        long long sum=0;
        long long min_odd=LLONG_MAX;

        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            sum+=x;
            if(x%2!=0){
                min_odd=min(min_odd,x);
            }
        }

        if(sum%2!=0) sum-=min_odd;

        cout<<sum<<endl;
        
        return 0;
    
}