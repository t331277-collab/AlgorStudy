//IDEA : next_permutation을 이용한 조합문제 풀이로 모든 경우의 수를 확인

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <cmath>

using namespace std;

int dx[4] = { -1, 1, 0, 0 };
int dy[4] = { 0, 0, -1 ,1 };

vector<pair<int, int>> homes;
vector<pair<int, int>> chickens;

int N, M;

int Solve(vector<pair<int, int>>& Ans) {

    int Min = 0;

    for (auto home : homes) {
        int MinNum = 1e9;

        for (auto chicken : Ans) {
            int dist = abs(home.first - chicken.first) + abs(home.second - chicken.second);
            if (MinNum > dist) {
                MinNum = dist;
            }
        }
        Min += MinNum;
    }
    return Min;
}

int main(void) {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    cin >> N >> M;


    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int temp = 0;
            cin >> temp;
            if (temp == 1) {
                homes.push_back({ i, j });
            }
            else if(temp == 2) {
                chickens.push_back({ i, j });
            }
            
            
        }
    }


    int Cnt = chickens.size();

    vector<int> temp(Cnt, 0);

    for (int i = 0; i < M; ++i) {
        temp[i] = 1;
    }

    sort(temp.begin(), temp.end());

    int Min = 1e9;

    do {
        vector<pair<int, int>> Ans;
        for (int i = 0; i < Cnt; ++i) {
            if (temp[i] == 1) {
                Ans.push_back(chickens[i]);
            }
        }
        if (Min > Solve(Ans)) {
            Min = Solve(Ans);
        }
    } while (next_permutation(temp.begin(), temp.end()));

    cout << Min;

}