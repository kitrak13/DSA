#include <iostream>
using namespace std;

void pattern(long long n){
    long long j=0;
    for (long long i=0;i<n;i++){
        for(long long m=0;m<=i;m++){
            j++;
            cout<<j;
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
