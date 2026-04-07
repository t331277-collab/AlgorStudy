//IDEA : 구현 문제 쿠키런 문제로, 장애물의 종류에 따라 점프와 슬라이드 횟수를 소모하거나 체력이 감소하는 상황을 시뮬레이션하여 최종적으로 남은 체력을 출력하도록 구현하였다.

#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<utility>


using namespace std;

int main(void) {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<vector<string>> v;
	vector<string> v2;
	string str;
	int N, J, S, H, K;
	//N 장애물의 갯수, J 점프 제한 횟수, S 슬라이드 횟수, H 쿠키의 체력, K 장애물에 부딛힐때 체력의 감소 정도
	cin >> N >> J >> S >> H >> K;
	
	for (int i = 0; i < 3; i++) {
		cin >> str;
		for (int j = 0; j < N; j++) {
			string temp = " ";
			temp = str[j];
			v2.push_back(temp);
		}
		v.push_back(v2);
		v2.clear();
	}
	int jump1 = 0;
	int jump2 = 0;


	for (int i = 0; i < N; i++) {
		if (v[1][i] == ".") {
			if (v[2][i] == "^") {
				jump1 += 1;

			}
		}
		else if (v[1][i] == "^") {
			jump2 += 1;
		}
		else if (v[1][i] == "v") {
			if (S >= 1) {
				S -= 1;
			}
			else {
				H = H - K;
				if (H <= 0) {
					cout << -1;
					return 0;
				}
			}
		}
	}
	int temp1 = jump1;
	for (int i = 0; i < temp1; i++) {
		if (J >= 1) {
			J -= 1;
			
		}
		else {
			H = H - K;
			
			if (H <= 0) {
				cout << -1;
				return 0;
			}
		}
	}
	int temp2 = jump2;
	for (int i = 0; i < temp2; i++) {
		if (J >= 2) {
			J -= 2;
			
		}
		else {
			H = H - K;
			
			if (H <= 0) {
				cout << -1;
				return 0;
			}
		}
	}


	cout << H;
	return 0;
}