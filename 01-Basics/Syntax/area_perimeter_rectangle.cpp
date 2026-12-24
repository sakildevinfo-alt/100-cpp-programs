#include <bits/stdc++.h>

using namespace std;

int main() {
int a,b;
    cout<<"Enter Length:"<<endl;
    cin>>a;
    cout<<"Enter Bredth:"<<endl;
    cin>>b;
    int area,per;
    area = a*b;
    per=2*(a+b);
    cout<<"Area:"<<area<<endl;
    cout<<"Perimeter:"<<per;
    return 0;
}