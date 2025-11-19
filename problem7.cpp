#include <iostream>
using namespace std;

int *findMax(int *arr, int size) {
    int *p = arr+1;
    int *max = arr;
    int *last = arr+size;
    while (p < last) {
        if (*p > *max) {
            max = p;
        }
        p++;
    }
    return max;
}
int main () {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int *max = findMax(arr, n);
    cout << *max << endl;
    return 0;
}