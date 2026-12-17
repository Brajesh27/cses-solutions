//JAI SHREE RAM
#include "bits/stdc++.h"
using namespace std;
typedef long long int ll;
int main() {
 ios_base::sync_with_stdio(false);
  cin.tie(NULL);
    ll t;
    cin>>t;
    if(t==3 || t==2){
        cout<<"NO SOLUTION";
    }
    else if(t==1){
        cout<<"1";
    }
    else{
         for (int i = 2; i <= t; i+=2){
    cout<<i<<" ";
            }
    for (int i = 1; i <= t; i+=2){
    cout<<i<<" ";
            }

        }
}