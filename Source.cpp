#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;

    // Prompt for matrix size
    cout << "Enter the size of the matrices: ";
    cin >> N;

    // Read 1xN matrix A
    vector<int> A(N);
    cout << "Enter " << N << " integers for matrix A: ";
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // Read NxN matrix B
    vector<vector<int>> B(N, vector<int>(N));
    cout << "Enter " << N << " rows of " << N << " integers for matrix B:" << endl;
    for (int i = 0; i < N; ++i) {
        cout << "Row " << i + 1 << ": ";
        for (int j = 0; j < N; ++j) {
            cin >> B[i][j];
        }
    }

    // Compute 1xN matrix C = A × B
    vector<int> C(N, 0);
    for (int col = 0; col < N; ++col) {
        for (int row = 0; row < N; ++row) {
            C[col] += A[row] * B[row][col];
        }
    }

    // Output matrix C
    cout << "matrix C: ";
    for (int i = 0; i < N; ++i) {
        cout << C[i] << " ";
    }
    cout << endl;

    return 0;
}
