#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        string str;
        cin>>str;
        long long ans=0;

        int i=0;
        while(i<str.size()){
            if(str[i]=='s'){
                i++;
                continue;
            }
            int j=i;
            while(j<str.size() && str[j]=='u') j++;
            int len=j-i;

            if(i==0 && j==str.size()){
                ans+= 2+(len-2)/2;
            }else if(i==0 || j==str.size()){
                ans+= 1+(len-1)/2;
            }else{
                ans+=len/2;
            }
            i=j;
        }
        cout<<ans<<endl;
    }
}