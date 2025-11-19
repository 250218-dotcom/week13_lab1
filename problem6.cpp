#include <iostream>
#include <sstream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr)
        cout << "null";
    else
        cout << *p;
}

int main() {
    string a, b;
    cin >> a >> b;

    int x, y;
    int *p1 = nullptr, *p2 = nullptr;


    if (a != "n") {
        stringstream ss(a);
        ss >> x;
        p1 = &x;
    }


    if (b != "n") {
        stringstream ss(b);
        ss >> y;
        p2 = &y;
    }

    printIfValid(p1);
    cout << ", ";
    printIfValid(p2);
}