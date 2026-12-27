#include <iostream>
using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX], p[MAX];
void nhapMang(ll a[], int n);
void truyVanTong(ll p[], int q);
void tongDoan(ll p[], ll a[], int n);

int main() {
    int n, q;
    cin >> n;
    nhapMang(a, n);
    cin >> q;
    tongDoan(p, a, n);
    truyVanTong(p, q);
    return 0;
}
void nhapMang(ll a[], int n) {
    for (int i = 1;i <= n; i++) cin >> a[i];
}
void truyVanTong(ll p[], int q) {
    int l, r;
    while (q != 0) {
        cin >> l >> r;
        cout << p[r] - p[l - 1] << endl;
        q--;
    }
}
void tongDoan(ll p[], ll a[], int n) {
    p[0] = 0;
    for (int i = 1; i <= n; i++) {
        p[i] = p[i - 1] + a[i];
    }
}

