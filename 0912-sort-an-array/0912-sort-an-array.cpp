
class Solution {
public:

    int partition(vector<int>& nums, int s, int e) {

        // Random pivot selection
        int randomIndex = s + rand() % (e - s + 1);
        swap(nums[s], nums[randomIndex]);

        int pivot = nums[s];
        int count = 0;

        for(int i = s + 1; i <= e; i++) {
            if(nums[i] < pivot) {
                count++;
            }
        }

        int pivotindex = s + count;
        swap(nums[pivotindex], nums[s]);

        int i = s;
        int j = e;

        while(i < pivotindex && j > pivotindex) {

            while(i < pivotindex && nums[i] < pivot) {
                i++;
            }

            while(j > pivotindex && nums[j] >= pivot) {
                j--;
            }

            if(i < pivotindex && j > pivotindex) {
                swap(nums[i++], nums[j--]);
            }
        }

        return pivotindex;
    }

    void quicksort(vector<int>& nums, int s, int e) {

        if(s >= e) {
            return;
        }

        int p = partition(nums, s, e);

        quicksort(nums, s, p - 1);
        quicksort(nums, p + 1, e);
    }

    vector<int> sortArray(vector<int>& nums) {

        int n = nums.size();

        quicksort(nums, 0, n - 1);

        return nums;
    }
};
