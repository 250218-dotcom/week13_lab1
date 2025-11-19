#include <iostream>
using namespace std;

int countValid(int* arr[], int n) {
    int count = 0;
    int **ptr = arr;
    int **end = ptr + n;
    while (ptr != end) {
        if (*ptr != nullptr) {
            count++;
        }
        ptr++;
    }
    return count;


}
int main() {
    int a, b, c;
    a = 1, b = 2, c = 3;
    int *arr[5] = {&a, nullptr,  &b, nullptr, &c};
    cout << countValid(arr, 5);
    return 0;
}