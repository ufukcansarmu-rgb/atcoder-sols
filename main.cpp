#include <bits/stdc++.h>
using namespace std;
int main() {
    double a;
    double b;
    cin>>a>>b;
    if (b>=a*2) {
        cout<<-1<<endl;
        return 0;
    }
    double sum=0;
    int count=0;
    while (sum<b) {
        sum+=a;
        count++;
        a/=2;
    }
    cout<<count<<endl;
    return 0;
}