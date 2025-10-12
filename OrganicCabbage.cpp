//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <queue>
//#include <algorithm>
//using namespace std;
//
//int nTestCase;
//int N, M, V;
//int map[51][51];
//bool visited[51][51];
//
//int nx, ny;
//int dx[4] = { 0, 0, 1, -1 };
//int dy[4] = { 1, -1, 0, 0 };
//
//void dfs(int nArray, int nColumn) {
//
//    visited[nArray][nColumn] = true;
//
//    for (int i = 0; i < 4; i++) {
//        nx = nArray + dx[i];
//        ny = nColumn + dy[i];
//        if (nx >= 0 && ny >= 0 && nx < N && ny < M && !visited[nx][ny] && map[nx][ny] == 1) {
//            dfs(nx, ny);
//        }
//    }
//}
//
//int main() { // 맵에 정보입력, 함수 호출
//
//    freopen("input.txt", "r", stdin);
//
//    cin >> nTestCase;
//
//    for (int k = 0; k < nTestCase; k++) {
//
//        cin >> N >> M >> V;
//
//        for (int i = 0; i < N; i++) {
//            for (int j = 0; j < M; j++) {
//                map[i][j] = 0;
//                visited[i][j] = false;
//            }
//        }
//
//        int a, b;
//        for (int i = 0; i < V; i++) {
//            cin >> a >> b;
//            map[a][b] = 1;
//        }
//
//        int cnt = 0;
//
//        for (int i = 0; i < N; i++) {
//            for (int j = 0; j < M; j++) {
//                if (!visited[i][j] && map[i][j] == 1) {
//                    dfs(i, j);
//                    cnt++;
//                }
//            }
//        }
//        cout << cnt << endl;
//    }
//}