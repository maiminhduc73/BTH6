#include <iostream>
using namespace std;

const int MAX = 100005;

// Nguyên mẫu hàm (Function Prototypes)
void nhapMang(int a[], int n);
int timDoanConDaiNhat(int a[], int n, int k);

int main() {
    int n, k;
    int a[MAX];
    if (cin >> n >> k) {
        nhapMang(a, n);
        cout << timDoanConDaiNhat(a, n, k);
    }
    return 0;
}

void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

int timDoanConDaiNhat(int a[], int n, int k) {
    int i = 0, max_len = 0, count_zero = 0;
    for (int j = 0; j < n; j++) {
        if (a[j] == 0) {
            count_zero++;
        }
        while (count_zero > k) {
            if (a[i] == 0) {
                count_zero--;
            }
            i++;
        }
        int doDai = j - i + 1;
        if (max_len < doDai) {
            max_len = doDai;
        }
    }
    return max_len;
}