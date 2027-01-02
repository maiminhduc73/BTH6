#include <iostream>
using namespace std;
using ll = long long ; 

const int MAX = 100005 ; 
ll a[MAX] , cnt[MAX] = {0} ; 

void nhapMang (ll a[] , int n) ; 
void phanTuDoiMotKhacNhau (ll a[] , int n);

int main() {
    int n ; 
    cin >> n ; 
    nhapMang(a,n) ; 
    phanTuDoiMotKhacNhau(a,n) ; 
    return 0;
}
void nhapMang (ll a[] , int n) {
    for (int i = 0 ; i < n ; i++) cin >> a[i] ;
}
void phanTuDoiMotKhacNhau (ll a[] , int n) {
    int l = 0 , chiSo = 0 , ans = 0; 
    for (int r = 0 ; r < n ; r++) {
        cnt[a[r]]++ ;  
        while (cnt[a[r]] > 1) {
            cnt[a[l]] -- ; 
            l++ ; 
        }
        int len = r - l + 1 ; 
        if (len > ans) {
            ans = len ; 
            chiSo = l ; 
        }
    }
    cout << ans << " " << chiSo + 1 ; 
}