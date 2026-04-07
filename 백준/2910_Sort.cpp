//IDEA : 빈도 정렬 문제로, map을 이용하여 각 숫자의 빈도를 저장하고, vector를 이용하여 map의 key-value 쌍을 저장한 후, cmp 함수를 이용하여 빈도가 높은 순서대로 정렬하되, 빈도가 같은 경우에는 입력된 순서대로 정렬하도록 구현하였다.

#include <iostream>
#include <map>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;
vector <int> q;



int RetOrder(int a) {
    for (int i = 0; i < q.size(); i++) {
        if (q[i] == a) return i;
    }
}

bool cmp(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.second == b.second) return RetOrder(a.first) < RetOrder(b.first);
        return a.second > b.second;
}

int main(void) {
    map<int, int> m;
    int N, C;

    cin >> N >> C;

    for (int i = 0; i < N; i++) {
        int temp;
        cin >> temp;
        if (m.find(temp) == m.end()) {
            m[temp] = 1;
            q.push_back(temp);
        }
        else {
            auto it = m.find(temp);
            it->second++;
        }
    }

    vector<pair<int, int>> vec(m.begin(), m.end());

    sort(vec.begin(), vec.end(), cmp);

    for (auto it : vec) {
        for (int i = 0; i < it.second; i++) {
            cout << it.first << " ";
        }
    }