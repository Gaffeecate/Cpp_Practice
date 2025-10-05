//#define _CRT_SECURE_NO_WARNINGS  // 언더스코어 주의!!!
//#include <iostream>
//#include <queue>
//using namespace std;
//int N, M, V;
//int map[1001][1001];
//bool visited[1001];
//queue<int> q;// 이게 맞나? 
//
//
//void reset() {
//    for (int i = 1; i <= N; i++) {
//        visited[i] = false;
//    }
//    return;
//}
//void dfs(int v) {
//    visited[v] = true;
//    cout << v << " ";
//    for (int i = 1; i <= N; i++) {
//        if (!visited[i] && map[v][i] == 1) {
//            dfs(i);
//        }
//    }
//}
//void bfs(int v) {
//    q.push(v);
//    visited[v] = true;
//    cout << v << " ";
//    while (!q.empty()) {
//        v = q.front();
//        q.pop();
//        for (int i = 1; i <= N; i++) {
//            if (!visited[i] && map[v][i] == 1) {
//                q.push(i);
//                visited[i] = true;
//                cout << i << " ";
//            }
//        }
//    }
//}
//int main() { // 맵에 정보입력, 함수 호출
//    freopen("input.txt", "r", stdin);
//
//    cin >> N >> M >> V;
//    for (int i = 0; i < M; i++) {
//        int a, b;
//        cin >> a >> b;
//        map[a][b] = 1;
//        map[b][a] = 1;
//    }
//    reset();
//    dfs(V);
//    cout << endl;
//    reset();
//    bfs(V);
//    return 0;
//}