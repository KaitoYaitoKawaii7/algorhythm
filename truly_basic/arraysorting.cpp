#include <bits/stdc++.h>

using namespace std;

void PrintBox(vector<int>, int);
void Merge(vector<int>&, vector<int>&, vector<int>&);





//NEXT TIME NEED TO LEARNNNNN!!!!!!!!!!!!!!!!!
void QuickSort(vector<int> &box, int n){

}
void HeapSort(vector<int> &box, int n){

}
void RadixSort(vector<int> &box, int n){

}



// n log n & n -> split array TOO MANY FUCKING TIME!!!!!!!!
void MergeSort(vector<int> &box, int n){
    
    if (n <= 1) return;    

    int middle = n/2;
    vector<int> leftbox(middle);
    vector<int> rightbox(n-middle);

    int l = 0;
    int r = 0;

    while (l < middle){
        leftbox[l] = box[l];
        l++;
    }
    while (r < n-middle){
        rightbox[r] = box[middle+r];
        r++;
    }

    MergeSort(leftbox,middle); MergeSort(rightbox,n-middle);
    Merge(leftbox,rightbox,box);
    
}
void Merge(vector<int> &left, vector<int> &right, vector<int> &main){
    int leftSize = main.size()/2;
    int rightSize = main.size() - leftSize;

    int l = 0, r = 0, i = 0;

    while (l < leftSize && r < rightSize){
        if (left[l] < right[r]){
            main[i] = left[l];
            l++; i++;
        }
        else {
            main[i] = right[r];
            r++; i++;
        }        
    }

    while (l < leftSize)
    {
        main[i] = left[l];
        l++; i++;
    }
    
    while (r < rightSize)
    {
        main[i] = right[r];
        r++; i++;
    }
}



// n^2 & 1 -> find the smallest index than i and swap
void SelectionSort(vector<int> &box,int n){
    for (int i = 0; i < n; i++){
        int min_ix = i;
        for (int j = i; j < n; j++){
            if (box[min_ix] > box[j]){
                min_ix = j;
            }
        }
        swap(box[i],box[min_ix]);
    }
}



// n^2 & 1 -> insert the less value in the front
void InsertionSort(vector<int> &box,int n){
    for (int i = 1; i < n; i++){
        int savevalue = box[i];
        int j = i - 1;
        while (j >= 0 && box[j] > savevalue){
            box[j+1] = box[j];
            j--;
        }
        box[j+1] = savevalue;
    }
}



// n^2 & 1 -> just swap all over again
void BubbleSort(vector<int> &box,int n){
    for (int i = 0; i < n; i++){
        for (int j = 0 ; j < n - i - 1;j++){
            if (box[j] > box[j+1]) {
                swap(box[j], box[j+1]);
            }
        }
    }
}







int main(){
    vector<int> sample =
    {-23, 13021 , 310 , 41 , 414 ,4 ,-51 , 41, 4194};
    int n = sample.size();

    PrintBox(sample,n);

    MergeSort(sample,n);

    PrintBox(sample,n);

    return 0;
}

void PrintBox(vector<int> box,int n){
    for (int i = 0 ; i < n; i++){
        cout << box[i] << " ";
    }
    cout << '\n';
}
