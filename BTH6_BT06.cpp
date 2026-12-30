#include <iostream> 

using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX];
void nhapMang(ll a[], int n);
int xoaPhanTuTrung(ll a[], int n);

int main() {
	int n;
	cin >> n;
	nhapMang(a, n);
	int n1 = xoaPhanTuTrung(a, n); 
	cout << n1 << " "; 
	for (int i = 0; i < n1; i++) cout << a[i] << endl; 
	return 0;
}
void nhapMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cin >> a[i];
}
int xoaPhanTuTrung(ll a[], int n) {
	if (n == 0 || n == 1) return n; 
	int j = 0; 
	for (int i = 1; i < n; i++) {
		if (a[i] != a[j]) {
			j++; 
			a[j] = a[i];
		}
	}
	return j + 1; 
}