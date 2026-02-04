#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    const int N = 3;
    double matr[N][N];
    cout << "Введите матрицу 10x10:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> matr[i][j];
        }
    }
    bool ok = true;
    double eps = 1e-9;
    for (int i = 0; i < N; i++) {
        double len = 0;
        for (int j = 0; j < N; j++) {
            len += matr[i][j] * matr[i][j];
        }
        if (fabs(len - 1.0) > eps) {
            cout << "Строка " << i << " не нормирована: длина^2 = " << len << endl;
            ok = false;
        }
        for (int k = i + 1; k < N; k++) {
            double dot = 0;
            for (int j = 0; j < N; j++) {
                dot += matr[i][j] * matr[k][j];
            }
            if (fabs(dot) > eps) {
                cout << "Строки " << i << " и " << k << " не ортогональны: " << dot << endl;
                ok = false;
            }
        }
    }
    if (ok) {
        cout << "да - матрица ортонормирована" << endl;
    }
    else {
        cout << "нет - матрица не ортонормирована" << endl;
    }

    return 0;
}