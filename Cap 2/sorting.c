void insertion_sort(int a[], int n){
    int key, i, j;
    for(i = 1; i < n; i++){
        key = a[i];
        j = i - 1;
        while(j >= 0 && a[j] > key){ //bring to front while previous position is greater
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }
}

void inverted_insertion_sort(int a[], int n){
    int key, i, j;
    for(i = n-1; i >= 0; i--){ //loop invariant = A[j:n] sorted.
        key = a[i];
        j = i + 1;
        while(j < n && a[j] < key){
            a[j-1] = a[j];
            j++;
        }
        a[j-1] = key;
    }
}

void add_binary_integers(int a[], int b[], int n, int *result){
   int i, carry = 0;;
   for(i=n-1; i >= 0; i--){
        int sum = a[i] + b[i];

        result[i+1] = sum % 2; 
        carry = sum / 2;
   } 
   result[0] = carry;
}