#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

vector<vector<int>> v;

int main(void) {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n;
    int cnt = 1;

    cin >> n;

    for (int i = 0; i < n; i++) {
        vector<int> temp;
        for (int j = 0; j < cnt; j++) {
            int tempN;
            cin >> tempN;
            temp.push_back(tempN);
        }
        v.push_back(temp);
        cnt++;
    }

    cnt = 2;
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < cnt; j++) {
            if (j == 0) {
                v[i][j] = v[i][j] + v[i - 1][j];
            }
            else if (j == cnt - 1) {
                v[i][j] = v[i][j] + v[i - 1][j - 1 ];
            }
            else {
                v[i][j] = v[i][j] + max(v[i - 1][j - 1], v[i - 1][j]);
            }
            
        }
        cnt++;
    }

    int answer = 0;

    for (int i = 0; i < v[n - 1].size(); i++) {
        answer = max(v[n - 1][i], answer);
    }
    cout << answer;
}