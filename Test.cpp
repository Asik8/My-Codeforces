// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string,int>m;
    m["Asik"] = 1;
    m["Alif"]=2;
    for(auto [x,y]:m){
        cout<<x<<" "<<y<<endl;
    }
}