#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

void nhapMang(vector<ll>& a);
int timSoNgayNhieuNhat(const vector<ll>& a, ll B);

int main() {
    int n;
    ll B;
    if (!(cin >> n >> B) || n < 0) return 0;

    vector<ll> a(n);
    nhapMang(a);
    cout << timSoNgayNhieuNhat(a, B) << '\n';
    return 0;
}

void nhapMang(vector<ll>& a) {
    for (ll& x : a) cin >> x;
}

int timSoNgayNhieuNhat(const vector<ll>& a, ll B) {
    int trai = 0, soNgay = 0;
    ll tong = 0;

    for (int phai = 0; phai < (int)a.size(); phai++) {
        if (a[phai] > B) {
            trai = phai + 1;
            tong = 0;
            continue;
        }

        // Thu hẹp trước khi cộng để tổng không vượt ngân sách và tránh tràn số.
        while (tong > B - a[phai]) {
            tong -= a[trai];
            trai++;
        }
        tong += a[phai];

        int doDai = phai - trai + 1;
        if (doDai > soNgay) soNgay = doDai;
    }
    return soNgay;
}
