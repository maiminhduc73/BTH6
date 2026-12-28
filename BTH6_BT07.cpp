#include <iostream> 

using namespace std;
using ll = long long;

const int MAX = 100005;
ll a[MAX];
void nhapMang(ll a[], int n);
void hoanVi(ll& a, ll& b);
void xuatMang(ll a[], int n);

int main() {
	int n;
	cin >> n;
	nhapMang(a, n);
	xuatMang(a, n);
	return 0;
}
void nhapMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cin >> a[i];
	int low = 0, mid = 0, high = n - 1; 
	while (mid <= high) {
		if (a[mid] == 0) {
			hoanVi(a[low], a[mid]);
			low++;
			mid++; 
		}
		else if (a[mid] == 1) mid++;
		else if (a[mid] == 2) {
			hoanVi(a[mid], a[high]);
			high--; 
		}
	}
}
void hoanVi(ll& a, ll& b) {
	int tmp = a; 
	a = b; 
	b = tmp; 
}
void xuatMang(ll a[], int n) {
	for (int i = 0; i < n; i++) cout << a[i] << " ";
}
