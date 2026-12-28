#include <iostream>
using namespace std;
#include <iostream>
using namespace std;
void pattern(long long n){
    for(long long i=-n; i<=n; i++){
        if(i==0 || i==1){
            continue;
        }
        for(long long j=-n;j<=n;j++){
            if(j==0){
                continue;

            }
            else{
                if(abs(i)>abs(j)){
                    cout<<" ";

                }else{
                    cout<<"*";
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
