#include <iostream>
using namespace std;
int sumEven(int num) {
    if (num<2) {
        return 0;
    } else if (num%2==0) {
        return num+sumEven(num-2);
    } else {
        return sumEven(num-1);
    }

}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<sumEven(n)<<endl;
    return 0;
}
