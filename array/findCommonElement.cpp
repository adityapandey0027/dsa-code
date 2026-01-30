// #include <iostream>
// #include <vector>
// #include <climits>
// using namespace std;

// vector<int> getCommon(int A[], int B[], int C[], int n1, int n2, int n3) {
//     vector<int> commonElements;
//     int i = 0, j = 0, k = 0;
//     while (i < n1 && j < n2 && k < n3) {
//         if (A[i] == B[j] && B[j] == C[k]) {
//             commonElements.push_back(A[i]); // Collect the common element
//             i++, j++, k++; // Move all indices forward
//         }
//         else if (A[i] < B[j]) {
//             i++; // Increment i if A[i] is less than B[j]
//         }
//         else if (B[j] < C[k]) {
//             j++; // Increment j if B[j] is less than C[k]
//         }
//         else {
//             k++; // Increment k otherwise
//         }
//     }
//     return commonElements; // Return all common elements found
// }

// int main() {
//     vector<int> ans;
//     int A[] = {2, 4, 6, 7, 8};
//     int B[] = {2, 4, 6, 7, 18};
//     int C[] = {2, 5, 6, 7, 10};
//     int n1 = sizeof(A) / sizeof(A[0]);
//     int n2 = sizeof(B) / sizeof(B[0]);
//     int n3 = sizeof(C) / sizeof(C[0]);

//     ans = getCommon(A, B, C, n1, n2, n3);
    
//     if (!ans.empty()) {
//         for (auto i : ans) {
//             cout << i << " ";
//         }
//     } 
//     else {
//         cout << "No common element found." << endl;
//     }

//     return 0;
// }
#include <iostream>
using namespace std;

void getCommon(int A[], int B[], int C[], int n1, int n2, int n3) {
    int i = 0, j = 0, k = 0;
    bool found = false;

    while (i < n1 && j < n2 && k < n3) {
        // If the current element is common among all three arrays
        if (A[i] == B[j] && B[j] == C[k]) {
            cout << A[i] << " ";
            found = true;
            i++;
            j++;
            k++;
        } 
        // Move forward in the array with the smallest element
        else if (A[i] < B[j]) {
            i++;
        } else if (B[j] < C[k]) {
            j++;
        } else {
            k++;
        }
    }
    

    if (!found) {
        cout << "No common element is found";
    }
}

int main() {
    int A[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int B[] = {1, 2, 3, 11, 12, 13, 14};
    int C[] = {1, 2, 3, 11, 12, 13, 14};
    
    int n1 = sizeof(A) / sizeof(A[0]);
    int n2 = sizeof(B) / sizeof(B[0]);
    int n3 = sizeof(C) / sizeof(C[0]);
    
    cout << "Common elements are: ";
    getCommon(A, B, C, n1, n2, n3);
    cout << endl;
}





