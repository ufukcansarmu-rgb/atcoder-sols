#include <iostream>
#include <string>
using namespace std;
int main() {
    string a,b;
    cin>>a>>b;

    int pos,posd;
    for(int i=0;i<a.length();i++) {
        if (a[i]=='A') {
            pos=i;
        }
    }
    for(int i=0;i<b.length();i++) {
        if (b[i]=='A') {
            pos=i+2;
        }
    }
    for(int i=0;i<a.length();i++) {
        if (a[i]=='D') {
            posd=i;
        }
    }
    for(int i=0;i<b.length();i++) {
        if (b[i]=='D') {
            posd=i+2;
        }
    }
    if (pos+posd==3) {
        cout<<"No"<<endl;
    }
    else {
        cout<<"Yes"<<endl;
    }
    return 0;
}
