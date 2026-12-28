#include <iostream>
using namespace std;

void pattern( long long n){

    for (long long i=0; i<n; i++){

        for (long long j=0;j<(n-i-1);j++){
            cout<<" ";
        }
        for (long long j=0; j<((2*i)+1); j++){
            cout<<"*";
        }
        cout<<"\n";

    }

    
    for(long long i=0;i<n;i++){

        for(long long j=0;j<i;j++){

            cout<<" ";
        }
        for(long long j=0; j<(2*(n-i-1)+1); j++){

            cout<<"*";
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
