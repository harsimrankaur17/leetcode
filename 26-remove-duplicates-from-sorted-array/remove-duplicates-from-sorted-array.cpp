class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
          
    int x = 0;
    int z = 0;
    for (int i = z; i < nums.size(); i++)
    {
        if (nums[i] != nums[x])
        {
            nums[x + 1] = nums[i];
            x++;
            z = i;
        }
    }
    return x+1;
};
};