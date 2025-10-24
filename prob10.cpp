#include <iostream>
using namespace std;
void binary(int n) {
    if (n==0) return;
    binary(n/2);
    cout<<n%2;;
}
int main() {
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    if(num==0) cout<<0;
    else binary(num);
    cout<<endl;
    return 0;
}
