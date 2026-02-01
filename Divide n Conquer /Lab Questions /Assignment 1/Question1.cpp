
#include <iostream>
#include <vector>
using namespace std;

int binarysearch(vector<int> array, int target) {
    int low = 0, high = array.size() - 1;
    int ans = -1;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (array[mid] <= target) {
            ans = array[mid];
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}

int main() {
    int target;
    cin >> target;

    int n;
    cin >> n;

    vector<int> array(n);
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }

    int result = binarysearch(array, target);
    cout << result << endl;

    return 0;
} 
