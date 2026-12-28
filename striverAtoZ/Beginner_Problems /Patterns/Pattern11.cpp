#include <iostream>
using namespace std;

void pattern(long long n){
    int count=0;
    for(long long i=0; i<n; i++){
        for(long long j=0; j<=i; j++){
            count+=1;
            if((count%2)==0){
                cout<<"0";
            }else{
                cout<<"1";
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
