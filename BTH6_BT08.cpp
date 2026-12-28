#include <iostream> 
#include <iomanip>
using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX];
void nhapMang(ll a[], int n);
int trungBinhTruot(ll a[], int& k);


int main() {
	int n,k;
	cin >> n >> k ;
	int tmp = k;
	nhapMang(a, n);
	double kq = trungBinhTruot(a, k); 
	double tongMoi = 0;
	int l = 1;
	cout << fixed << setprecision(2); 
	cout << kq/tmp << " "; 
	while (k != n+1) {
		tongMoi = (kq + a[k - 1] - a[l - 1]);
		k++; l++; 
		cout << tongMoi/tmp << " ";
		kq = tongMoi; 
	}
	return 0;
}
void nhapMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cin >> a[i];
}
void xuatMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cout << a[i] << " ";
}
int trungBinhTruot(ll a[], int &k) {
	int l = 0;
	double kq = 0.0;
	for (int i = l; i < k; i++) {
		kq += a[i]; 
	}
	k++;
	return kq; 
}
