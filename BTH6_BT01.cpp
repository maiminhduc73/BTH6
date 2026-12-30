#include <iostream>
using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX], p[MAX];

void nhapMang(long long a[], int n);
void taoMangCongDon(long long p[], long long a[], int n);
void xuatMang(long long p[], int n);

int main() {
    int n;
    cin >> n;
    nhapMang(a, n);
    taoMangCongDon(p, a, n);
    xuatMang(p, n); 
    return 0;
}

void nhapMang(long long a[], int n) {
    for (int i = 1; i <= n; i++) cin >> a[i];
}
void taoMangCongDon(long long p[], long long a[], int n) {
    p[0] = 0;
    for (int i = 1; i <= n; i++) 
        p[i] = p[i - 1] + a[i];
}
void xuatMang(long long p[], int n) {
    for (int i = 1; i <= n; i++) 
        cout << p[i] << " ";
}