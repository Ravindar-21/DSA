class Solution {
public:
    vector<int> searchRange(vector<int>& arr, int target) {
        int str=0; 
        int n=arr.size();
        int end=n-1;
        int left=-1;
        int right =-1;

        while(str<=end){
            int mid=str+(end-str)/2;
            if(arr[mid]==target){
                left=mid;
                end=mid-1;
            }
            else if(arr[mid]<target){
                str=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        str=0;
        end=n-1;
        while(str<=end){
            int mid=str+(end-str)/2;
            if(arr[mid]==target){
                right=mid;
                str=mid+1;
            }
            else if(arr[mid]<target){
                str=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        vector<int>a(2);
        a[0]=left;
        a[1]=right;
        return a;
    }
};