#include <iostream>

using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX];

void nhapMang(ll a[], int n);
void hoanVi(ll& a, ll& b);
void xuatMang(ll a[], int n);
int timDoanNganNhat(ll a[], int n, ll S);

int main() {
    int n;
    ll S;
    cin >> n >> S;
    nhapMang(a, n);
    cout << timDoanNganNhat(a, n, S);

    return 0;
}

void nhapMang(ll a[], int n) {
    for (int i = 0; i < n; i++) cin >> a[i];
}

void hoanVi(ll& a, ll& b) {
    ll temp = a;
    a = b;
    b = temp;
}

void xuatMang(ll a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}

int timDoanNganNhat(ll a[], int n, ll S) {
    int trai = 0;
    ll tong = 0;
    int minLen = n + 1;

    for (int phai = 0; phai < n; phai++) {
        tong += a[phai];

        while (tong >= S) {
            int doDai = phai - trai + 1;
            if (doDai < minLen) minLen = doDai;

            tong -= a[trai];
            trai++;
        }
    }
    if (minLen == n + 1)  return 0;
    return minLen;
}