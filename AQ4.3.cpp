#include <iostream>
using namespace std;

void transpose(int a[10][10], int t[10][10], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            t[j][i] = a[i][j];
}

int main() {
    int a[10][10], t[10][10], r, c;
    cout << "Enter rows, cols: ";
    cin >> r >> c;

    cout << "Enter matrix:\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) cin >> a[i][j];

    transpose(a, t, r, c);

    cout << "Transpose:\n";
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) cout << t[i][j] << " ";
        cout << endl;
    }
    return 0;
}