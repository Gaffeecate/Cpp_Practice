//#define _CRT_SECURE_NO_WARNINGS 
//#include <iostream>
//#include <cstring> // use memset
//#include <queue> // use memset
//
//
//using namespace std;
//int w, h;
//queue<pair<int, int>> q;
//int map[51][51];
//bool visited[51][51];
//int dx[8] = { 0, 0, -1, 1, -1, 1 ,-1, 1 };
//int dy[8] = { -1, 1, 0, 0, -1, 1, 1, -1 };
//
//
//void bfs(int x, int y) {
//    visited[x][y] = true;
//    q.push({ x, y });
//    while (!q.empty()) {
//        pair<int, int> cur = q.front();
//        q.pop();
//        for (int i = 0; i < 8; i++) {
//            int nx = cur.first + dx[i];
//            int ny = cur.second + dy[i];
//            if (nx >= 0 && ny >= 0 && nx < h && ny < w) {
//                if (!visited[nx][ny] && map[nx][ny] == 1) {
//                    q.push({ nx, ny });
//                    visited[nx][ny] = true;
//                }
//            }
//        }
//    }
//}
//
//void dfs(int x, int y) {
//    visited[x][y] = true;
//    for (int i = 0; i < 8; i++) {
//        int nx = x + dx[i];
//        int ny = y + dy[i];
//        if (nx >= 0 && ny >= 0 && nx < h && ny < w) {
//            if (!visited[nx][ny] && map[nx][ny] == 1) {
//                dfs(nx, ny);
//            }
//        }
//    }
//}
//
//int main()
//{
//    freopen("input.txt", "r", stdin);
//
//    while (true) {
//        cin >> w >> h;
//        if (w == 0 && h == 0) break;
//
//        memset(visited, 0, sizeof(visited));
//        int cnt = 0;
//
//        for (int i = 0; i < h; i++) {
//            for (int j = 0; j < w; j++) {
//                cin >> map[i][j];
//            }
//        }
//
//        for (int i = 0; i < h; i++) {
//            for (int j = 0; j < w; j++) {
//                if (!visited[i][j] && map[i][j] == 1) {
//                    bfs(i, j);
//                    //dfs(i, j);
//                    cnt++;
//                }
//            }
//        }
//        cout << cnt << endl;
//    }
//
//    return 0;
//}