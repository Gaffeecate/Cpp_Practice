#define _CRT_SECURE_NO_WARNINGS 
#include <iostream>
#include <queue>

using namespace std;
int N;
vector<int> tree[100001];
int visited[100001];
int parent[100001];
queue<int> q;
int cnt = 0;


int bfs(int node) {
	visited[node] = true;
	q.push(node);
	while (!q.empty()) {
		int v = q.front();
		q.pop();
		for (int i = 0; i < tree[v].size(); i++) {
			if (!visited[tree[v][i]]) {
				visited[tree[v][i]] = true;
				parent[tree[v][i]] = v;
				q.push(tree[v][i]);
			}
		}
	}
	return 0;
}


int dfs(int node) {
	visited[node] = true;
	for (int i = 0; i < tree[node].size(); i++) {
		if (!visited[tree[node][i]]) {
			parent[tree[node][i]] = node;
			dfs(tree[node][i]);
		}
	}
	return 0;
}

int main()
{

	freopen("input.txt", "r", stdin);

	cin >> N;
	for (int i = 0; i < N; i++) {
		int a, b;
		cin >> a >> b;
		tree[a].push_back(b);
		tree[b].push_back(a);
	}

	//bfs(1);  // 루트 1에서 한 번만 실행
	dfs(1);

	for (int i = 2; i <= N; i++) {
		cout << parent[i] << endl;
	}

	return 0;
}