#include <iostream>
#include <vector>
using namespace std;

void swapPairs(vector<int>& arr) {
    for (size_t i = 0; i + 1 < arr.size(); i += 2) {
        swap(arr[i], arr[i + 1]);
    }
}

#ifndef UNIT_TESTING

int main() {
    int n;
    cout << "Введіть кількість елементів масиву: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Введіть елементи масиву через пробіл:\n";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << "До обміну: ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    swapPairs(arr);

    cout << "Після обміну: ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}
#endif
