#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    long long sum = n * (n + 1) / 2;
    if (sum % 2 != 0) {
        cout << "NO\n";
        return 0;
    }

    long long half_sum = sum / 2;
    vector<int> seta, setb;
    seta.reserve(n);
    setb.reserve(n);

    for (long long j = n; j >= 1; j--) {
        if (sum - j >= half_sum) {
            setb.push_back(j);
            sum -= j;
        } else {
            seta.push_back(j);
        }
    }

    cout << "YES\n";
    cout << seta.size() << "\n";
    for (int x : seta) cout << x << " ";
    cout << "\n";

    cout << setb.size() << "\n";
    for (int x : setb) cout << x << " ";
    cout << "\n";

    return 0;
}