#include <bits/stdc++.h>
using namespace std;


struct SegmentTree{ // for context , index is the index in segment tree(0 to 2n-1), while start and end are the indexes on arr, that we are representing
    vector<int> segtree;

    void init(int n){
        segtree.resize(4*n); // 2n nodes and twice to take to power of 2
    }

    void build(vector<int>&arr, int index, int start, int end){
        if(start==end){
            segtree[index] = arr[start];
            return ;
        }

        int mid= (start+end)/2;
        int left= 2*index+1;
        int right = 2*index+2;

        build(arr,left,start,mid);
        build(arr,right,mid+1,end);

        segtree[index]= segtree[left]+segtree[right];
    }

    void update(vector<int> &arr, int index, int start, int end, int val, int pos){
        if(start==end){
            arr[pos]+= val;
            segtree[index] += val;
            return;
        }
        int mid= (start+end)/2;
        int left= 2*index+1;
        int right = 2*index+2;

        if(pos<= mid) update(arr,left, start,mid,val,pos);
        else update(arr,right,mid+1,end,val,pos);

        segtree[index] = segtree[left]+segtree[right];
    }

    int query(int index, int start, int end, int l, int r){
        if(start>r || end< l){
            return 0;
        }
        if(start>=l && end<=r){
            return segtree[index];
        }

        int mid = (start+end)/2;
        int left= 2*index+1;
        int right = 2*index+2;

        int lans = query(left,start,mid,l,r);
        int rans = query(right,mid+1,end,l,r);

        return lans+rans;
    }
};


struct LazySeg{
    vector<int> segtree;
    vector<int> lazy;


    void push(int index){
        lazy[2*index+1] = lazy[index];
        lazy[2*index +2]= lazy[index];
        lazy[index]=0;
    }

    void merge(int index){
        segtree[index] = segtree[2*index+1] + segtree[2*index+2];
    }



    void init(int n){
        segtree.resize(4*n);
        lazy.resize(4*n);
    }

    void build(vector<int> arr, int index, int start, int end){
        if(start == end){
            segtree[index] = arr[start];
            return;
        }
        int mid = (start+end)/2;
        int left = 2*index+1;
        int right = 2* index +2;

        build(arr, left, start,mid);
        build(arr, right, mid+1,end);

        segtree[index] = segtree[left]+segtree[right];
    }

    void update( vector<int> arr, int index, int start, int end, int l, int r, int val){

       if(lazy[index]!=0){
          segtree[index]+= (end-start+1)*lazy[index];
          if(start!=end){
             lazy[2*index+1]+= lazy[index];
             lazy[2*index+2]+= lazy[index];
             }
            lazy[index] = 0;
        }
        if(start>r || end<l){
            return;
        }
        if(start>=l && end<=r){
            lazy[index] += val;
            return;
        }

        int mid = (start+end)/2;
        int left = 2*index +1;
        int right = 2*index+2;

        update(arr, left,start, mid, l,r,val );
        update(arr, right , mid+1, end, l,r,val);
        segtree[index] = segtree[left]+ segtree[right];
    }

    int query(int index, int start, int end , int l, int r){

        // If a node already has pending lazy, and you go deeper, you must propagate it first. Otherwise children will ignore prior updates and reality fractures.
        if(lazy[index]!=0){
                segtree[index]+= (end-start+1)*lazy[index];
            if(start!=end){
                lazy[2*index+1]+= lazy[index];
                lazy[2*index+2]+= lazy[index];
            }
                lazy[index] = 0;
            }

        if(start>r || end<l){
            return 0;
        }
        if(start>=l && end<=r){
            return segtree[index];
        }

        int mid = (start+end)/2;
        int left = 2*index+1;
        int right = 2*index+2;

        int lans = query(left, start, mid,l,r);
        int rans = query(right, mid+1, end, l, r);

        return lans+rans;
    }
};

int main(){

}
