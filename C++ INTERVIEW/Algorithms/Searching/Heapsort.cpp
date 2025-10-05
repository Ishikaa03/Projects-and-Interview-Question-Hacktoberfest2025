class Solution {
   public:
    void heapify_down(vector<int> &nums, int last, int ind) {
        int largest = ind, lchild = 2 * ind + 1, rchild = 2 * ind + 2;
        
        if (lchild <= last && nums[lchild] > nums[largest]) {
            largest = lchild;
        }
        if (rchild <= last && nums[rchild] > nums[largest]) {
            largest = rchild;
        }
        if (largest != ind) {
            swap(nums[largest], nums[ind]);
            heapify_down(nums, last, largest);
        }
        return;
    }
    void buildmax(vector<int> &nums) {
        int n = nums.size();

        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify_down(nums, n - 1, i);
        }
        return;
    }

    void heapSort(vector<int> &nums) {
        buildmax(nums);

        int last = nums.size() - 1;
        while (last > 0) {
            swap(nums[0], nums[last]);
            last--;
            
        heapify_down(nums, last, 0);
            
        }
        return;
    }
};
