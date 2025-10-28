#include <iostream>
using namespace std;


int removeDuplicates(int arr[], int n) {
    int i, j, k;
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
            
                for (k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;  
                j--;    
            }
        }
    }
    return n;  
}

int main() {
    int n, i;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];   
    cout << "Enter " << n << " elements: ";
    for (i = 0; i < n; i++) {
        cin >> arr[i];
    }
    n = removeDuplicates(arr, n);

    cout << "Array after removing duplicates: ";
    for (i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}