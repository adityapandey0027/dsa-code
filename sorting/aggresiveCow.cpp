#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool possibleSolution(vector<int> arr, int k, int mid) {
    int spaceCount = 1;  // Start by placing the first cow
    int pos = arr[0];    // Place the first cow at the first position

    for (int i = 1; i < arr.size(); i++) {  // Start from 1 since the first cow is already placed
        if (arr[i] - pos >= mid) {  // Place next cow if distance >= mid
            spaceCount++;
            pos = arr[i];           // Update the position of the last placed cow
        }
        if (spaceCount == k) {      // All cows placed successfully
            return true;
        }
    }
    return false;
}

int solution(vector<int> arr, int k) {
    sort(arr.begin(), arr.end());
    int start = 1;  // Minimum possible distance is 1
    int end = arr[arr.size() - 1] - arr[0];
    int ans = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;
        if (possibleSolution(arr, k, mid)) {
            ans = mid;  // Valid solution, try for a larger minimum distance
            start = mid + 1;
        } else {
            end = mid - 1;  // Reduce the search space
        }
    }
    return ans;
}

int main() {
    vector<int> arr {1, 2, 4, 8, 9};
    int k = 3;
    cout << "The maximum minimum distance is " << solution(arr, k) << endl;
}
