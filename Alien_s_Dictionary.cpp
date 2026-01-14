 #include<iostream>
#include<string>
#include<vector>
#include<queue>
using namespace std;
 string findOrder(vector<string>& words) {
        vector<vector<int>> adj(26);
        vector<int> indeg(26, 0);
        vector<bool> present(26, false);

        // Mark present characters
        for (auto w : words) {
            for (char c : w) {
                present[c - 'a'] = true;
            }
        }

        // Build graph
        for (int i = 0; i < words.size() - 1; i++) {
            string s1 = words[i];
            string s2 = words[i + 1];

            int len = min(s1.size(), s2.size());
            bool found = false;

            for (int j = 0; j < len; j++) {
                if (s1[j] != s2[j]) {
                    adj[s1[j] - 'a'].push_back(s2[j] - 'a');
                    indeg[s2[j] - 'a']++;
                    found = true;
                    break;
                }
            }

            // ❌ invalid prefix case
            if (!found && s1.size() > s2.size()) {
                return "";
            }
        }

        // Kahn's algorithm
        queue<int> q;
        for (int i = 0; i < 26; i++) {
            if (present[i] && indeg[i] == 0) {
                q.push(i);
            }
        }

        string ans = "";
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            ans += char(u + 'a');

            for (int v : adj[u]) {
                if (--indeg[v] == 0) {
                    q.push(v);
                }
            }
        }

        // cycle check
        for (int i = 0; i < 26; i++) {
            if (present[i] && indeg[i] != 0) {
                return "";
            }
        }

        return ans;
    }
    int main(){
        vector<string> words = {"baa", "abcd", "abca", "cab", "cad"};
        string ans=findOrder(words);
        cout<<ans<<endl;
    }