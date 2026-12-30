#include <iostream>

using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX], b[MAX];

void nhapMang(ll a[], int n);
void xuatMang(ll b[], int n);
void tichHaiPhia(ll a[], ll b[], int n);

int main() {
    int n;
    cin >> n;
    nhapMang(a, n);
    tichHaiPhia(a, b, n);
    xuatMang(b, n);
    return 0;
}
void nhapMang(ll a[], int n) {
    for (int i = 0; i < n; i++) cin >> a[i];
}
void tichHaiPhia(ll a[], ll b[], int n) {
    ll tienTo = 1;
    for (int i = 0; i < n; i++) {
        b[i] = tienTo;
        tienTo *= a[i];
    }
    ll hauTo = 1;
    for (int i = n - 1; i >= 0; i--) {
        b[i] *= hauTo;
        hauTo *= a[i];
    }
}
void xuatMang(ll b[], int n) {
    for (int i = 0; i < n; i++) cout << b[i] << " ";
}