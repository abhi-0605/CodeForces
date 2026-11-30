#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int>a(n),b(n);

    bool is_rated = false;
    for(int i=0;i<n;i++){
        cin >> a[i] >> b[i];
        if(a[i] != b[i]){
            is_rated = true;
        }
    }
    if(is_rated){
        cout << "rated" << endl;
        return 0;
    }
    for(int i=1;i<n;i++){
        if(a[i] > a[i-1]){
            cout << "unrated" << endl;
            return 0;
        }
    }

    cout<<"maybe"<<endl;
    return 0;
}