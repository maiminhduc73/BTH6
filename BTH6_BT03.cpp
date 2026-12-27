#include <iostream>
using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX], p[MAX];
void nhapMang(ll a[], int n);
void tongDoan(const ll a[], ll p[], int n);
int timViTri(const ll p[], int n);

int main() {
    int n;
    cin >> n;
    nhapMang(a, n);
    tongDoan(a, p, n);
    cout<<timViTri(p, n);
    return 0;
}
void nhapMang(ll a[], int n) {
    for (int i = 1;i <= n; i++) cin >> a[i];
}
void tongDoan(const ll a[], ll p[], int n) {
    p[0] = 0;
    for (int i = 1; i <= n; i++) p[i] = p[i - 1] + a[i];
}
int timViTri(const ll p[], int n) {
    for (int i = 1;i <= n; i++) {
        ll tongTrai = p[i - 1];
        ll tongPhai = p[n] - p[i];
        if (tongTrai == tongPhai) return i;
    }
    return -1;
}
