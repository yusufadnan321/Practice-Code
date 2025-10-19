#include<bits/stdc++.h>
using namespace std;


int main() {
    int a;
    cin>>a;
a=abs(a);
    while(a) {
        cout<<a%10;
        a/=10;
    }

    return 0;
}

