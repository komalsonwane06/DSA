class Solution {
    int count = 0;
public:
    int reversePairs(vector<int>& nums) {
        int n = nums.size()-1;
        mergeSort(nums, 0, n);
        return count;
    }

    void mergeSort(vector<int> &arr, int low, int high){
        if(low >= high) return;

        int mid = low + (high-low)/2;

        mergeSort(arr, low, mid);
        mergeSort(arr, mid+1, high);

        int i = low;
        int j = mid+1;
        while(i<=mid && j<=high){
            if(arr[j]*2LL < arr[i]){
                count += mid - i + 1;
                j++;
            }
            else{
                i++;
            }
        }

        merge(arr, low, mid, high);
    }
    void merge(vector<int> &arr, int low, int mid, int high){
        int left = low;
        int right = mid + 1;
        vector<int> temp;

        while(left <= mid && right <= high){
            if(arr[left] <= arr[right]){
                temp.push_back(arr[left]);
                left++;
            }
            else{
                temp.push_back(arr[right]);
                right++;
            }
        }
        while(left<=mid){
            temp.push_back(arr[left]);
            left++;
        }
        while(right<=high){
            temp.push_back(arr[right]);
            right++;
        }
        for(int i=low; i<=high; i++){
            arr[i] = temp[i-low];
        }
    }
};