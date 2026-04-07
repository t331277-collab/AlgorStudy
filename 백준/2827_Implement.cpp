//IDEA : 구현 문제 점프와 슬라이드 문제로, 현재 위치에서 장애물의 종류에 따라 점프와 슬라이드 횟수를 소모하거나 체력이 감소하는 상황을 시뮬레이션하여 최종적으로 남은 체력을 출력하도록 구현하였다.

#include <iostream>

using namespace std;

int main(void) {

    int N, M;

    cin >> N >> M;

    int J;

    cin >> J;

    int Distance = 0;
    int LastPlace = M;

    for (int i = 0; i < J; i++) {
        int temp;
        cin >> temp;
        if (LastPlace <= temp) {
            Distance += temp - LastPlace;
            LastPlace = temp;
        }
        else if (LastPlace > temp) {
            if ((LastPlace - (M - 1)) - temp <= 0) {
                continue;
            }
            Distance += (LastPlace - (M - 1)) - temp;
            LastPlace = temp + M - 1;
        }

    }
    cout << Distance;

    return 0;

}