class Solution {
public:
    int missingNumber(vector<int>& nums) {
        for(int i=0;i<=nums.size();i++){
            bool res=Search(nums,i); 
            if(res==false){
                return i;
            }
        }
        return 0;
        
    }
    bool Search(vector<int>& nums,int key){
        for(int i=0;i<nums.size();i++){
            if(nums[i]==key){
                return true;
            }
        }
        return false;
    }
};