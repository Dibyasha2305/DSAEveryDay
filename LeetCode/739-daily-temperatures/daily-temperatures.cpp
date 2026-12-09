class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> answer(n, 0);

        int* stack = new int[n];
        int top = -1;

        for (int i = 0; i < n; ++i) {
            while (top >= 0 && temperatures[i] > temperatures[stack[top]]) {
                int prevIdx = stack[top--];
                answer[prevIdx] = i - prevIdx;
            }
            stack[++top] = i;
        }

        delete[] stack;
        return answer;
    }
};