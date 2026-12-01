#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        string s;
        cin>>s;

        if(s=="()"){
            cout<<"NO"<<endl;
            continue;
        }

        string ans;
        for(int i=0;i<s.size();i++){
            ans+="()";
        }

        cout<<"YES"<<endl;

        if(ans.find(s)==string::npos){
            cout<<ans<<endl;
        }
        else{
            cout<<string(s.size(),'(')+string(s.size(),')')<<endl;
        }
       
    }
    return 0;
}