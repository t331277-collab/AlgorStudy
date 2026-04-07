#include <iostream>

using namespace std;

int N, r, c;
long long Num = 0;

int Sqrt(int a, int b) {
    int result = a;
    if (b == 0) {
        return 1;
    }
    for (int i = 0; i < b - 1; i++) {
        result = result * a;
    }
    N--;
    return result;
}

void solution(int row, int col, int size) {
    if (row == 0 && col == 0) {
        cout << Num;
        exit(0);
    }
    //4사분면
    if (row < size / 2 && col < size / 2) {
        Num = Num + 0;
        //cout << Num << "\n";
        N--;
        solution(row, col, size / 2);
    }
    //3사분면
    else if (row >= size / 2 && col < size / 2) {
        Num = Num + Sqrt(2, 2 * (N - 1)) * 2;
        //cout << Num << "\n";
        solution(row - size / 2, col , size / 2);
    }
    else if (row < size / 2 && col >= size / 2) {
        Num = Num + Sqrt(2, 2 * (N - 1)) ;
        //cout << Num << "\n";
        solution(row , col - size / 2, size / 2);
    }
    else if (row >= size / 2 && col >= size / 2) {
        Num = Num + Sqrt(2, 2 * (N - 1)) * 3;
        //cout << Num << "\n";
        solution(row - size / 2, col - size / 2, size / 2);
    }
}

int main(void) {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    cin >> N >> r >> c;

    int size = 1 << N;

    solution(r, c, size);

}