#include<bits/stdc++.h>
using namespace std;
double f(double n){
    if(n==0){
        
        return 0;
    }
    return n+f(n-1);
}

int main(){

    int n;
    cin>>n;
    cout<<f(n);
    return 0;

}//functional

