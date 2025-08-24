void bubbleSort(vector<int>& arr, int n) 
{
    //write your code here
    for(int i = 0; i<n-1; i++){
        for(int j =0; j<n-i-1; j++){
            if(arr[j+1]<arr[j]){
                swap(ar[], j+1, j);
            }
        }
    }
    void swap(int arr[], int i, int j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}