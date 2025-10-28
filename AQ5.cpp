#include <iostream>
using namespace std;

void rowColSum(int a[10][10], int r, int c) {
    
    cout << "Row sums:\n";
    for (int i = 0; i < r; i++) {
        int sum = 0;
        for (int j = 0; j < c; j++)
            sum += a[i][j];
        cout << "Row " << i + 1 << ": " << sum << endl;
    }

    
    cout << "Column sums:\n";
    for (int j = 0; j < c; j++) {
        int sum = 0;
        for (int i = 0; i < r; i++)
            sum += a[i][j];
        cout << "Column " << j + 1 << ": " << sum << endl;
    }
}

int main() {
    int a[10][10], r, c;

    cout << "Enter rows and cols: ";
    cin >> r >> c;

    cout << "Enter elements:\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> a[i][j];

    rowColSum(a, r, c);

    return 0;
}
