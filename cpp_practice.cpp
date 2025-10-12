//#define _CRT_SECURE_NO_WARNINGS 
//#include <iostream>
//#include <cstring> 
//#include <queue> 
//#include <string>
//#include <vector>
//
//using namespace std;
//
//int F, S, G, U, D;
//int visited[1000001];
//int cnt = 0;
//
//
//void bfs(int nStart) {
//	queue<int> q;
//	q.push(nStart);
//	visited[nStart] = 1;
//	int nFront;
//	while (!q.empty()) {
//		nFront = q.front();
//		q.pop();	
//
//		int nUp = nFront + U;
//		int nDown = nFront - D;
//
//		if ((nFront ==  G)) {
//			cout << visited[nFront] - 1 << endl;
//			return;
//		}
//
//		if (nUp <= F && (visited[nUp] == 0)) {
//			q.push(nUp);
//			visited[nUp] = visited[nFront] + 1;
//		}
//
//		if (nDown >= 1 && (visited[nDown] == 0)) {
//			q.push(nDown);
//			visited[nDown] = visited[nFront] + 1;
//		}
//	}
//	cout << "use the stairs" << endl;
//}
//
//
//int main()
//{
//	freopen("input.txt", "r", stdin);
//
//	cin >> F >> S >> G >> U >> D;
//	bfs(S);
//	return 0L;
//}
