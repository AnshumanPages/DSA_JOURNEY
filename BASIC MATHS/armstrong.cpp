#include<bits/stdc++.h>
using namespace std;
int main(){
    int n ,lastdigits,sum;
    cin>>n;
    int arm=n;
    int rev=0;
    while (n>0)
    {
        lastdigits=n%10;
        n=n/10;
        rev=(rev*10)+lastdigits;
        sum=sum+(lastdigits*lastdigits*lastdigits);

    }

    cout<<rev<<endl;
    return 0;


}

