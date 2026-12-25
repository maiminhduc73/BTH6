#include <iostream>
using namespace std;

const int MAX = 100005;
long long a[MAX], p[MAX];

int main() {
    int n;
    cout << "Nhap so luong phan tu cua n: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        p[i] = p[i - 1] + a[i];
        cout << p[i] << " ";
    }
    return 0;
}
