#include <iostream> 

using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX]; 
void nhapMang(ll a[], int n);

int main() {
	int n , k; 
	cin >> n >> k;
	nhapMang(a, n); 
	int j = 0 , i= 0 , dem = 0; 
	while (i != n-1 ) {
		if (a[i] + a[j] == k) {
			dem++;
			j++;
		}
		else j++;
		if (j == n - 1) {
			j=i; 
			i++;
		}
	}
	cout << dem;
	return 0;
}
void nhapMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cin >> a[i];
}