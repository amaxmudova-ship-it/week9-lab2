#include <iostream>
using namespace std;
int num_digits(int num) {
    if (num < 10) {
        return 1;
    }
    return 1 + num_digits(num / 10);
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<num_digits(n)<<endl;
    return 0;
}