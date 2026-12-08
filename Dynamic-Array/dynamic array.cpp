// HackerRank: Dynamic Array
#include <bits/stdc++.h>
using namespace std;

vector<int> dynamicArray(int n, vector<vector<int>> queries) {

    // Create n empty sequences
    vector<vector<int>> seqList(n);

    // Initialize lastAnswer
    int lastAnswer = 0;

    // Store answers for type 2 queries
    vector<int> result;

    // Process each query
    for (int i = 0; i < queries.size(); i++) {

        int type = queries[i][0];
        int x = queries[i][1];
        int y = queries[i][2];

        // Calculate the sequence index
        int idx = (x ^ lastAnswer) % n;

        if (type == 1) {

            // Append y to the selected sequence
            seqList[idx].push_back(y);

        }
        else if (type == 2) {

            // Find the element using the given position
            int pos = y % seqList[idx].size();

            // Update lastAnswer
            lastAnswer = seqList[idx][pos];

            // Store the answer
            result.push_back(lastAnswer);
        }
    }

    return result;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    int n, q;
    cin >> n >> q;

    vector<vector<int>> queries(q, vector<int>(3));

    for (int i = 0; i < q; i++) {
        cin >> queries[i][0]
            >> queries[i][1]
            >> queries[i][2];
    }

    vector<int> result = dynamicArray(n, queries);

    for (int i = 0; i < result.size(); i++) {
        fout << result[i] << "\n";
    }

    fout.close();

    return 0;
}