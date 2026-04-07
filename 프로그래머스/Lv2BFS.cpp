//IDEA : 창고 다각형 문제로, BFS를 이용하여 창고 내부에서 요청된 물건과 같은 종류의 물건을 찾아 제거하는 과정을 반복하여 최종적으로 남은 물건의 개수를 반환하도록 구현하였다.

#include <string>
#include <vector>
#include <queue>

using namespace std;

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

int solution(vector<string> storage, vector<string> requests) {
    int n = storage.size();
    int m = storage[0].size();
    
    int answer = n*m;
    
    vector<string> map(n + 2, string(m + 2, '-'));
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            map[i + 1][j + 1] = storage[i][j];
        }
    }
    
    for(int i = 0; i < requests.size(); i++){
        if(requests[i].size() == 1){
            //BFS 시작
            vector<vector<bool>> visited(n + 2, vector<bool>(m + 2, false));
            queue<pair<int, int>> q;
            vector<pair<int, int>> Remove;
            
            q.push({0, 0});
            visited[0][0] = true;
            
            while(!q.empty()){
                int x = q.front().first;
                int y = q.front().second;
                q.pop();
                
                for(int dir = 0; dir < 4; dir++){
                    int nx = x + dx[dir];
                    int ny = y + dy[dir];
                    
                    if(nx < 0 || nx >= n + 2 || ny < 0 || ny >= m + 2) continue;
                    if(visited[nx][ny] == true) continue;
                    
                    if(map[nx][ny] == '-'){
                        q.push({nx,ny});
                        visited[nx][ny] = true;
                    }
                    
                    if(map[nx][ny] == requests[i][0]){
                        Remove.push_back({nx, ny});
                        visited[nx][ny] = true;
                    }
                    
                }
            }
            for(int r = 0; r < Remove.size(); r++){
                int tempX = Remove[r].first;
                int tempY = Remove[r].second; 
                
                map[tempX][tempY] = '-';
                answer--;
            }
            
            
        }
        else if(requests[i].size() == 2){
            for(int j = 0; j < map.size(); j++){
                for(int k = 0; k < map[0].size(); k++){
                    if(map[j][k] == requests[i][0]){
                        map[j][k] = '-';
                        answer--;
                    }
                }
            }
        }
    }
    
    
    return answer;
}