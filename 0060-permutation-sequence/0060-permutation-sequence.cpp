class Solution {
public:
    string getPermutation(int n, int k) {
        int fact = 1;
         vector<int>nums;
        //calculate (n-1)! and store numbers
        for(int i=1; i<n; i++){
            fact *=i;
        }
        for(int i=1; i<=n; i++){
            nums.push_back(i);
        }
        //convert k into zero based indexing
        k = k-1;
        string ans= "";
        while(true){
        int index= k/fact; //find the index
        ans +=to_string(nums[index]); //add selected number;
        nums.erase(nums.begin()+index); //remove selected number
        //if no numbers remain
        if(nums.size()==0) break;

        k = k % fact;

        fact = fact / nums.size();
        }
        return ans;

    }
};