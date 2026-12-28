#include <iostream>

using namespace std; 
using ll = long long;

const int MAX = 100005; 
ll a[MAX] , b[MAX] ;
void nhapMang(ll a[], int n); 
void xuatMang(ll b[], int n);
int tichDoan(ll a[], int n , int k);

int main() {
	int n; 
	cin >> n; 
	nhapMang(a, n); 
	for (int i = 1; i <= n; i++) {
		b[i] = tichDoan(a, n, a[i])/a[i];
	}
	xuatMang(b, n); 
}

int tichDoan(ll a[], int n, int k) {
	k = 1;
	for (int i = 1; i <= n; i++) {
		if (a[i] == k) i++;
		k *= a[i];
	}
	return k;
}
void nhapMang(ll a[], int n) {
	for (int i = 1; i <= n; i++) cin >> a[i]; 
}
void xuatMang(ll b[], int n) {
	for (int i = 1; i <= n; i++) cout << b[i] << " ";
}