//IDEA : 회의실 배정 문제로, 회의의 종료 시간을 기준으로 정렬하여 가장 빨리 끝나는 회의를 선택하는 그리디 알고리즘을 이용하여 최대한 많은 회의를 배정할 수 있도록 구현하였다.

#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>

using namespace std;

struct Meeting {
	int s, e;
};

int main(void) {
	int N;
	cin >> N;
	vector<Meeting>a(N);


	// N만큼 정수를 Key-Value로 입력
	for (auto& m : a) {
		cin >> m.s >> m.e;
	}

	sort(a.begin(), a.end(), [](const Meeting& A, const Meeting& B) {
		if (A.e != B.e) return A.e < B.e;
        return A.s < B.s;
	});



	int cnt = 0;
	int end_time = -10;

	for (auto& m : a) {
		if (m.s >= end_time) {
			++cnt;
			end_time = m.e;
		}
	}

	cout << cnt << "\n";
	return 0;
}