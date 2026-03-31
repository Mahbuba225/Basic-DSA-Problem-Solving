#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long x, current_sum = 0, max_sum = -1e18;

    for (int i = 0; i < n; i++) {
        cin >> x;

        current_sum = max(x, current_sum + x);
        max_sum = max(max_sum, current_sum);
    }

    cout << max_sum << endl;

    return 0;
}
