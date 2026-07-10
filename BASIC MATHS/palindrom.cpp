#include<bits/stdc++.h>
using namespace std;
int main(){
    int n ,lastdigits;
    cin>>n;
    int dup=n;
    int rev=0;
    while (n>0)
    {
        lastdigits=n%10;
        n=n/10;
        rev=(rev*10)+lastdigits;
        

    }

    cout<<rev<<endl;
    if(rev==dup){
        cout<<"palindrome";
    }
    else{
        cout<<"not palindrome";
    }
    return 0;


}

