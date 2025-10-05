//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <queue>
//#include <algorithm>
//using namespace std;
//int N, M;
//int map[26][26];
//bool visited[26][26];
//
//
//int nx, ny;
//int dx[4] = { 0, 0, 1, -1 };
//int dy[4] = { 1, -1, 0, 0 };
//int result = 0;
//
//vector<int> cntVec;
//vector<int> sortedVec;
//
//int dfs(int nArray, int nColumn) {
//    visited[nArray][nColumn] = true;
//    int cnt = 1;
//
//    for (int i = 0; i < 4; i++) {
//        nx = nArray + dx[i];
//        ny = nColumn + dy[i];
//        if (nx >= 0 && ny >= 0 && nx < N && ny < N && !visited[nx][ny] && map[nx][ny] == 1) {
//            cnt += dfs(nx, ny);
//        }
//    }
//    return cnt;
//}
//
//int main() { // 맵에 정보입력, 함수 호출
//
//    freopen("input.txt", "r", stdin);
//    int a;
//    cin >> N;
//
//    // 입력 처리 (붙어서 입력되는 경우)
//    for (int i = 0; i < N; i++) {
//        string line;
//        cin >> line;
//        for (int j = 0; j < N; j++) {
//            map[i][j] = line[j] - '0';
//        }
//    }
//
//    for (int i = 0; i < N; i++) {
//        for (int j = 0; j < N; j++) {
//            if (!visited[i][j] && map[i][j] == 1) {
//                result = dfs(i, j);
//                cntVec.push_back(result);
//                result = 0;
//            }
//        }
//    }
//    sort(cntVec.begin(), cntVec.end());  // 오름차순 정렬
//    cout << cntVec.size() << endl;
//    for (int i = 0; i < cntVec.size(); i++) {
//        cout << cntVec[i] << endl;
//    }
//}