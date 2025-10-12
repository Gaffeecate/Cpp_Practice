//#define _CRT_SECURE_NO_WARNINGS 
//#include <iostream>
//#include <queue>
//
//using namespace std;
//int N, M;
//int Person1, Person2;
//vector<int> tree[101];
//int visited[101];
//queue<int> q;
//int dist[101];
//
//
//int bfs(int node) {
//	visited[node] = true;
//	q.push(node);
//	while (!q.empty()) {
//		int v = q.front();
//		q.pop();
//		for (int i = 0; i < tree[v].size(); i++) {
//			if (!visited[tree[v][i]]) {
//				visited[tree[v][i]] = true;
//				int next = tree[v][i];
//				dist[next] = dist[v] + 1;
//				q.push(tree[v][i]);
//				if (tree[v][i] == Person2) {
//					return dist[next];
//				}
//			}
//		}
//	}
//	return -1;
//}
//
//int main()
//{
//
//	freopen("input.txt", "r", stdin);
//
//	cin >> N;
//	cin >> Person1 >> Person2;
//	cin >> M;
//	for (int i = 0; i < M; i++) {
//		int a, b;
//		cin >> a >> b;
//		tree[a].push_back(b);
//		tree[b].push_back(a);
//	}
//	cout << bfs(Person1) << endl;
//
//	return 0;
//}