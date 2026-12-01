class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int i = 0;
        int j = n-1;

        while(target != numbers[i] + numbers[j]){
            if(target > numbers[i] + numbers[j]){
                i++;
            }else if(target < numbers[i] + numbers[j]){
                j--;
            }
        }

        return {i+1,j+1};
    }
};
