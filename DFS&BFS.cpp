//#define _CRT_SECURE_NO_WARNINGS  // 언더스코어 주의!!!
//#include <iostream>
//#include <queue>
//#include <vector>
//
//using namespace std;
//int N, M, V;
//vector<int> tree[1001];
//bool visited[1001];
//
//queue<int> q;
////
////
////void reset() {
////    for (int i = 1; i <= N; i++) {
////        visited[i] = false;
////    }
////    return;
////}
////void dfs(int v) {
////    visited[v] = true;
////    cout << v << " ";
////    for (int i = 1; i <= N; i++) {
////        if (!visited[i] && map[v][i] == 1) {
////            dfs(i);
////        }
////    }
////}
//// 
//// 
//// 인접행렬방식
////void bfs(int v) {
////    q.push(v);
////    visited[v] = true;
////    cout << v << " ";
////    while (!q.empty()) {
////        v = q.front();
////        q.pop();
////        for (int i = 1; i <= N; i++) {
////            if (!visited[i] && map[v][i] == 1) {
////                q.push(i);
////                visited[i] = true;
////                cout << i << " ";
////            }
////        }
////    }
////}
//
//
//
//// 인접리스트 방식
////void bfs(int nStart) {
////    visited[nStart] = true;
////    q.push(nStart);
////    while (!q.empty()) {
////        int v = q.front();
////        cout << v << endl;
////        q.pop();
////        for (int i = 0; i < tree[v].size(); i++) {
////            if (!visited[tree[v][i]]) {
////                q.push(tree[v][i]);
////                visited[tree[v][i]] = true;
////            }
////
////        }
////    }
////}
////
////int main() { // 맵에 정보입력, 함수 호출
////    freopen("input.txt", "r", stdin);
////
////    cin >> N >> M >> V;
////    for (int i = 0; i < M; i++) {
////        int a, b;
////        cin >> a >> b;
////        tree[a].push_back(b);
////        tree[b].push_back(a);
////    }
////    bfs(V);
////    return 0;
////}