//pseudocode
/*
    for an array of size n

    from i = 2 to n.
    key = A[i]
    j = i-1

    while(j>0 && A[j]>key)
        A[j+1] = A[j]
        j = j -1
    
    A[j+1] = key
*/

#include <vector>
using namespace std;

void insertionSort(vector<int>& input) {
    const int n = input.size();

    for (int i = 1; i < n; i++) {
        const int key = input[i];
        int j = i - 1;

        while (j >= 0 && input[j] > key) {
            input[j + 1] = input[j];
            j--;
        }

        input[j + 1] = key;
    }
}