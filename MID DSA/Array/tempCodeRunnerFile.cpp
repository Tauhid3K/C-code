int LinearSearch(int arr[], int n, int item){
    for(int i = 0; i < n; i++){
        if(arr[i] == item){
            return i;
        }
    }
    return -1;
}