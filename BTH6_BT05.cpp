#include <iostream> 

using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX];
void nhapMang(ll a[], int n);

int main() {
	ll n, k;
	cin >> n >> k;
	nhapMang(a, n);
	int i = 0, j = n - 1, dem = 0;
	while (i < j) {
		if (a[i] + a[j] == k) {
			dem++;
			i++;
			j--;
		}
		else if (a[i] + a[j] < k)i++;
		else j--;
	}
	cout << dem;
	return 0;
}
void nhapMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cin >> a[i];
}