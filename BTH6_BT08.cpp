#include <iostream> 
#include <iomanip>
using namespace std;


const int MAX = 100005;
double a[MAX];
void nhapMang(double a[], int n);
double trungBinhTruot(double a[], int& k);


int main() {
	int n,k;
	cin >> n >> k ;
	int tmp = k;
	nhapMang(a, n);
	double kq = trungBinhTruot(a, k); 
	double tongMoi = 0.0;
	int l = 1;
	cout << fixed << setprecision(2); 
	cout << kq/tmp << " "; 
	while (k <= n) {
		tongMoi = (kq + a[k - 1] - a[l - 1]);
		k++; l++; 
		cout << tongMoi/tmp << " ";
		kq = tongMoi; 
	}
	return 0;
}
void nhapMang(double a[], int n) {
	for (int i = 0; i < n; i++) cin >> a[i];
}
void xuatMang(double a[], int n) {
	for (int i = 0; i < n; i++) cout << a[i] << " ";
}
double trungBinhTruot(double a[], int &k) {
	double kq = 0.0;
	for (int i = 0; i < k; i++) {
		kq += a[i]; 
	}
	k++;
	return kq; 
}
