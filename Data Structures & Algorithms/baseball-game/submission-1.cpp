class Solution {
public:
    int calPoints(vector<string>& operations) {
        int total_sum = 0;
        std::stack<int> record;
        for (const auto& s : operations) {
            if (s == "+") {
                int x = record.top();record.pop();
                int y = record.top();record.pop();
                int z = x + y;
                record.push(y);
                record.push(x);
                record.push(z);
                total_sum += z;
            } else if (s == "D") {
                int z = record.top() * 2;
                record.push(z);
                total_sum += z;
            } else if (s == "C") {
                int z = record.top();
                record.pop();
                total_sum -= z;
            } else {
                int z = std::stoi(s);
                record.push(z);
                total_sum += z;
            }
        }
        return total_sum;
    }
};