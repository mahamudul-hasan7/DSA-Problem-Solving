#include <iostream>
#include <stack>
#include <vector>
using namespace std;

vector<int> nextGreaterElement(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans(n, -1);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && nums[st.top()] < nums[i]) {
            ans[st.top()] = nums[i];
            st.pop();
        }
        st.push(i);
    }

    return ans;
}

int main() {
    vector<int> nums = {4, 5, 2, 10, 8};
    vector<int> res = nextGreaterElement(nums);

    cout << "Next greater elements: ";
    for (int x : res) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
