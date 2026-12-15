//decimal to binary conversion
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a decimal number: ";
    cin >> n;

    long long binary = 0;
    for (long long place = 1; n > 0; n /= 2, place *= 10) {
        binary += (n % 2) * place;
    }

    cout << "Binary: " << binary << endl;
    return 0;
}
