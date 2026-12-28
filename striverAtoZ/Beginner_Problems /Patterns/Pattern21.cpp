#include <iostream>
using namespace std;
void pattern(long long n){
    for(long long i=0; i<n; i++){
        for(long long j=0; j<n; j++){
            if(i==0 || i==n-1){
                cout<<"*";
            }else{
                if(j==0 || j==n-1){
                    cout<<"*";
                }else{
                    cout<<" ";
                }
            }
        }
        cout<<"\n";
    }

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin>>n;
    pattern(n);
    return 0;

}
