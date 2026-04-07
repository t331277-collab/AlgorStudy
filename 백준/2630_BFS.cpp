//IDEA : 종이의 색깔을 확인하여 같은 색깔로 이루어진 종이로 나눌 수 있는지 확인하는 문제로, 재귀적으로 종이를 나누어가며 같은 색깔로 이루어진 종이의 개수를 세는 방식으로 구현하였다.

#include <iostream>
#include <vector>

using namespace std;

int White = 0;
int Blue = 0;

bool CanDivide(int r, int w, int size, const vector<vector<int>>& v) {
    bool isBlue = false;
    bool isWhite = false;

    for (int i = r; i < r + size; i++) {
        for (int j = w; j < w + size; j++) {
            if (v[i][j] == 1) isBlue = true;
            else {
                isBlue = false;
                break;
            }
        }
        if (isBlue == false) {
            break;
        }
        
    }
    if (isBlue == true) {
        Blue++;
        return false;
        }

    for (int i = r; i < r + size; i++) {
        for (int j = w; j < w + size; j++) {
            if (v[i][j] == 0) isWhite = true;
            else {
                isWhite = false;
                break;
            }
        }
        if (isWhite == false) {
            break;
        }
    }
    if (isWhite == true) {
        White++;
        return false;
    }
    return true;
}