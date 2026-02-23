#include <bits/stdc++.h>

using namespace std;


struct segtree{
vector<int> seg;

void build(vector<int> &arr, int start , int end , int index){

    if(start==end) {
        seg[index]= arr[start];
        return;
    }
    int left = 2*index, right = 2*index+1;
    int mid = (start+end)/2;
    build(arr,start, mid, left);
    build(arr, mid+1, end, right);

    seg[index]= seg[left]+seg[right]; // ab tak neeche wale ban chuke

}

void update( vector<int> &arr, int start, int end , int index, int pos , int val){
    if(start==end){
        arr[pos]=val;
        seg[index]=val;
        return;
    }
    int left= 2*index, right= 2*index+1;
    int mid = (start+end)/2;

    if(mid<= pos){
        update(arr, mid+1,end, right, pos, val);
    }
    else{
        update(arr, start,mid, left, pos, val);
        }
    seg[index]= seg[left]+seg[right];
}

int query(int start, int end,int index, int l,int r){
    if((start>=l)&&(end<=r)) {
        return seg[index];
    }
    else if((end<l)||(start>r)){
        return 0;
    }

        int mid = (start+end)/2;
        int left= query(start, mid, 2*index,l,r);
        int right= query(mid+1, end, 2*index+1,l,r);

        return left+right;

}
};


struct Lazyseg{
 vector<int> seg;
 vector<int> lazy;

    void build(vector<int> &arr ,  int start , int end , int index){
        if(start==end){
            seg[index]=arr[start];
            lazy[index]=0;
        }

        int left=2*index, right=2*index+1;
        int mid = (start+end)/2;
        build(arr,start, mid,left);
        build(arr,mid+1, end, right);

        seg[index]= seg[left]+seg[right];
        lazy[index]=0;

    }

    void push(vector<int> &arr,int start, int end, int index, int val){
        if(start==end){
            arr[start]= val;
            seg[index]= val;
            lazy[index]=0;
        }
        // else push down
        lazy[index]=0;
        lazy[2*index]=val;
        lazy[2*index+1]=val;

    }
    void update(){

    }
    int query(){
        return 0;
    }


};



int main(){
    int n;
    cin>>n;
    vector<int> a[n];
    for(int i=0;i<n;i++){
        cin>>i;
    }


}
