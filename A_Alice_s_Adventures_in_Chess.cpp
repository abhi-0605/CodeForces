#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        string s;
        cin>>s;

        int x=0,y=0;
        bool flag=false;


        for(int i=0;i<100 && !flag;i++){
            for(char ch:s){
                if(ch=='N'){
                    y++;
                }else if(ch=='S'){
                    y--;
                }else if(ch=='E'){
                    x++;
                }else{
                    x--;
                }
                if(x==a && y==b){
                
                    flag=true;
                    break;
                }
            }

            
        }

        if(flag){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}