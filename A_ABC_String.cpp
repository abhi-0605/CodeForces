#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        string str;
        cin>>str;

        bool flag=false;

        for(int i=0;i<8 && !flag;i++){
            int bal=0;
            bool valid=true;
            for(char c:str){
                if((i>>(c-'A'))&1) bal++;
                else bal--;
                if(bal<0){
                    valid=false;
                    break;
                }
            }
            if(valid && bal==0){
                flag=true;
               
            }
        }
        cout<<(flag?"YES":"NO")<<endl;
    }
}