#include <iostream>
using namespace std;
void pattern(long long n){
    for(long i=0; i<n;i++){
        for (long long j=-n; j<=n;j++){
            if(j==0){
                continue;
            }
            if((n-i)<=abs(j)){
                cout<<n-abs(j)+1;
            }
            else{
                cout<<" ";
            }
        }cout<<"\n";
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
