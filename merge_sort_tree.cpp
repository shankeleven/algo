#include <bits/stdc++.h>
using namespace std;


struct MergeSortTree{
    vector<vector<int>> mergetree;

    void init(int n){
         mergetree.resize(4*n);
    }

    vector<int> merge(vector<int> &a, vector<int> &b){
        int i=0,j=0;
        int n1=a.size();
        int n2=b.size();
        vector<int> res;
        res.reserve(n1+n2);
        while(i<n1 && j<n2){
            if(a[i]<b[j]){
                res.push_back(a[i++]);
            }
            else{
                res.push_back(b[j++]);
            }
        }
        while(j<n2){
            res.push_back(b[j++]);
        }
        while(i<n1){
            res.push_back(a[i++]);
        }
        return res;
    }


    void build(vector<int> &arr, int index, int start, int end){
        if(start==end){
            mergetree[index]= {arr[start]};
            return;
        }
        int mid = (start+end)/2;
        int left = 2*index+1;
        int right = 2*index+2;

        build(arr,left,start,mid);
        build(arr,right,mid+1,end);

        mergetree[index]= merge(mergetree[left],mergetree[right]);
    }
};


int main(){

}
