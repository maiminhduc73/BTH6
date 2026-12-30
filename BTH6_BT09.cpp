#include <iostream> 
#include <iomanip>
using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX];
void nhapMang(ll a[], int n);
void cuasoCoDinh(ll a[], int n, int k, int& luu);


int main() {
	int n, k, luu = 0;
	cin >> n >> k ;
	nhapMang(a, n);
	cuasoCoDinh(a, n, k, luu); 
	return  0;
}
void nhapMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cin >> a[i];
}
void xuatMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cout << a[i] << " ";
}
void cuasoCoDinh(ll a[], int n, int k, int &luu) {
	ll tong = 0, maxT = 0;
	for (int i = 0; i < k ; i++) tong += a[i]; 
	maxT = tong;
	luu = 1;
	for (int i = k; i < n; i++) {
		tong = tong + a[i] - a[i - k];
		if (maxT < tong) {
			maxT = tong;
			luu = i-k+2;
		}
	}
	cout << maxT << " " << luu;
}

