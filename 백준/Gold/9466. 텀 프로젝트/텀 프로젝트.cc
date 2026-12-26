
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<int> a(n + 1);
        vector<int> visited(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        int team = 0;

        for (int i = 1; i <= n; i++) {
            if (visited[i] != 0) continue;

            int cur = i;

            // 선택한 학생을 따라 이동
            while (visited[cur] == 0) {
                visited[cur] = i;
                cur = a[cur];
            }

            // 이번 탐색에서 방문한 학생이라면 사이클
            if (visited[cur] == i) {
                int start = cur;

                do {
                    team++;
                    cur = a[cur];
                } while (cur != start);
            }
        }

        cout << n - team << '\n';
    }

    return 0;
}
