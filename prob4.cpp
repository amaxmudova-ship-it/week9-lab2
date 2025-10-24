#include <iostream>
using namespace std;
int reverse(int n, int rev=0) {
    if(n==0) {
        return rev;
    }
    rev=rev*10+n%10;
    return reverse(n/10,rev);
}
int main() {
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<reverse(num)<<endl;
    return 0;
}
