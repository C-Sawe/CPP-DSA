// Codility Test Result: codility_result.png (100% Score)
#include <vector>

using namespace std;

int solution(vector<int> &A) {
    if (A.empty()) return 0;

    int left = 0;
    int right = A.size() - 1;
    int distinct_count = 0;

    while (left <= right) {
        // 1. Manually calculate absolute values to bypass any C++ abs() library quirks
        //    Using long long prevents overflow when converting -2,147,483,648
        long long valL = A[left];
        if (valL < 0) valL = -valL;
        
        long long valR = A[right];
        if (valR < 0) valR = -valR;

        // 2. Compare, count, and aggressively skip ALL elements matching the current max absolute value
        if (valL == valR) {
            distinct_count++;
            
            // Move the left pointer past all duplicates of valL
            while (left <= right) {
                long long nextL = A[left];
                if (nextL < 0) nextL = -nextL;
                
                if (nextL == valL) left++;
                else break;
            }
            // Move the right pointer past all duplicates of valR
            while (left <= right) {
                long long nextR = A[right];
                if (nextR < 0) nextR = -nextR;
                
                if (nextR == valR) right--;
                else break;
            }
        } 
        else if (valL > valR) {
            distinct_count++;
            
            // valL is the largest, move the left pointer inward past its duplicates
            while (left <= right) {
                long long nextL = A[left];
                if (nextL < 0) nextL = -nextL;
                
                if (nextL == valL) left++;
                else break;
            }
        } 
        else { // valL < valR
            distinct_count++;
            
            // valR is the largest, move the right pointer inward past its duplicates
            while (left <= right) {
                long long nextR = A[right];
                if (nextR < 0) nextR = -nextR;
                
                if (nextR == valR) right--;
                else break;
            }
        }
    }

    return distinct_count;
}