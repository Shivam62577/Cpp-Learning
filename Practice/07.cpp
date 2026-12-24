//fibonacchi series

#include <iostream>
using namespace std;
int main() {
    int N;
    cin>>N;
    long long a = 0, b = 1; 
    long long nextTerm;
    cout << "Fibonacci Series: "<<endl;

    if (N >= 1) {
        cout << a;
    }
    if (N >= 2) {
        cout << ", " << b;
    }

    for (int i = 3; i <= N; ++i) {
        nextTerm = a + b;
        cout << ", " << nextTerm;
        
        
        a = b;
        b = nextTerm;
    }
    cout <<endl;

    return 0;
}