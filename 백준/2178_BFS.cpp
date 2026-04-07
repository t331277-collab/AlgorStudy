#include <iostream>
#include <queue>
#include <vector>


using namespace std;

int dx[4] = { -1, 1, 0, 0 };
int dy[4] = { 0, 0, -1, 1 };

int main(void) {
	vector<int> Ans;

	vector<string>map;
	queue<vector<int>> q;

	int N, M;

	cin >> N >> M;

	for (int i = 0; i < N; i++) {
		string temp = "";
		cin >> temp;
		map.push_back(temp);
	}

	vector<vector<bool>> visited(N, vector<bool>(M, false));

	vector<int> t;
	t.push_back(0);
	t.push_back(0);
	t.push_back(1);

	visited[0][0] = true;

	q.push(t);




	while (!q.empty()) {


		int x = q.front()[0];
		int y = q.front()[1];
		int answer = q.front()[2];
		q.pop();

		for (int r = 0; r < 4; r++) {
			int nx = x + dx[r];
			int ny = y + dy[r];
			if (nx < 0 || nx > N - 1 || ny < 0 || ny > M - 1) continue;
			if (visited[nx][ny] == true) continue;

			if (nx == N - 1 && ny == M - 1) {
				cout << answer + 1;
				return 0;
			}

			if (map[nx][ny] == '1') {
				vector<int> t;
				t.push_back(nx);
				t.push_back(ny);
				t.push_back(answer + 1);
				q.push(t);
				visited[nx][ny] = true;

				//cout << nx << " " << ny << "\n";
			}
			if (map[nx][ny] == '0') {
				visited[nx][ny] = true;
			}

		}
	}


}