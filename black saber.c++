#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main() {
    int N;
    cout << "Enter number of elements: ";
    cin >> N;

    if (N < 2) {
        cout << "Array must contain at least 2 elements." << endl;
        return 0;
    }

    vector<int> arr(N);
    cout << "Enter elements:" << endl;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    int max1 = INT_MIN;
    int max2 = INT_MIN;

    for (int i = 0; i < N; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        }
        else if (arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }

    if (max2 == INT_MIN) {
        cout << "There is no second largest element (all elements may be equal)." << endl;
    } else {
        cout << "Second largest element: " << max2 << endl;
    }

    return 0;
}
