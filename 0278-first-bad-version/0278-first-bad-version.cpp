// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int firstBadVersion=n;
        int StartingVersion=1;
        int EndVersion=n;
        while(StartingVersion<=EndVersion){
            int MidVersion=StartingVersion+(EndVersion-StartingVersion)/2;
            if(isBadVersion(MidVersion)){
                firstBadVersion=MidVersion;
                EndVersion=MidVersion-1;
            }
            else{
                StartingVersion=MidVersion+1;
            }
        }
        return firstBadVersion;
    }
};