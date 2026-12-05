#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s, b;
    cin >> s >> b;

    // 1. 找最大可提取字符
    char maxc = 'a' - 1;
    for (int i = 0; i < n; ++i) {
        if (b[i] == '1') {
            maxc = max(maxc, s[i]);
        }
    }

    // 2. 如果最大字符不大于首字符，直接输出原串
    if (s[0] >= maxc) {
        cout << s << "\n";
        return;
    }

    // 3. 找所有候选位置，并挑出“剩余部分”字典序最大的那一个
    int best_idx = -1;
    string best_remainder = "";

    for (int i = 0; i < n; ++i) {
        if (b[i] == '1' && s[i] == maxc) {
            // 构造提取 i 之后的剩余部分字符串
            string rem = s.substr(0, i) + s.substr(i + 1);
            
            if (best_idx == -1 || rem > best_remainder) {
                best_idx = i;
                best_remainder = rem;
            }
        }
    }

    // 4. 输出最终结果
    if (best_idx != -1) {
        cout << maxc << best_remainder << "\n";
    } else {
        cout << s << "\n"; // 理论上不会走到这里，因为maxc肯定存在
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
