#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int target = 14;
    int arr[] = {2, 6, 5, 8, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_map<int, int> seen; // value -> index

    for (int i = 0; i < n; i++) {
        int complement = target - arr[i];

        if (seen.find(complement) != seen.end()) {
            cout << "Indices: " << seen[complement] << " " << i
                 << "  (values: " << complement << " + " << arr[i] << " = " << target << ")\n";
        }

        // store current element after checking (handles duplicates correctly)
        seen[arr[i]] = i;
    }

    return 0;
}