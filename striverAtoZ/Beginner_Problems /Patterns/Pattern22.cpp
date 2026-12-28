#include <iostream>
using namespace std;
void pattern(long long n){
    for(long long i=-n+1; i<n; i++){
        for(long long j=-n+1; j<n; j++){
            if(abs(j)<abs(i)){
                cout<<abs(i)+1;
            }else{
                cout<<abs(j)+1;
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
