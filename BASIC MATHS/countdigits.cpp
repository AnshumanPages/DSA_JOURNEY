#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int lastdigits;
    while (n>0)
    {
        lastdigits=n%10;
        n=n/10;
        cout<< lastdigits<<endl;

    }
    return 0;


}

