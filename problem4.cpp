#include <iostream>
using namespace std;
void fixNeg(int* arr, int n) {
    int *ptr = arr;
    for (int i = 0; i < n; i++) {
        if ((ptr[i]) < 0 ) {
            ptr[i] = 0;
        }
    }
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    fixNeg(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";

    }
    cout << endl;
    return 0;


}