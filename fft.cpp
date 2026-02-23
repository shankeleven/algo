#include <bits/stdc++.h>
using namespace std;
using namespace std::chrono;
typedef complex<double> cmp;


vector<int> multiply(vector<int> p, vector<int> q){
   vector<int> res(p.size() + q.size() -1,0); // think why

    for(int i=0;i<p.size();i++){
        for(int j=0;j<q.size();j++){
            res[i+j] += p[i] * q[j];
        }
    }
     return res;

}

   // complex numbers in c++
    /*
   cmp z(3,-1);

    cout<< z.real(); // 3
    cout<< z.imag(); // -1
   z= 2.0; // 2+0i;
   */

vector<complex<double>> fft( vector<complex<double>> p ){
   int n = p.size();

    if(n==1){
        return p;
    }

    vector<cmp> even(n/2), odd(n/2);
    for(int i=0;i<n/2;i++){
        even[i] = p[2*i];
        odd[i] = p[2*i+1];
    }

    auto even_val = fft(even);
    auto odd_val = fft(odd);

    vector<complex<double>> res(n);
    for(int i=0;i<n/2;i++){
        complex<double> wj(cos(2*acos(-1)*i/n),sin(2*acos(-1)*i/n));
        res[i]= even_val[i]+wj*odd_val[i];
        res[i+n/2] = even_val[i]-wj*odd_val[i];
    }
    return res;
}


vector<complex<double>> ifft( vector<complex<double>> p){
    int n = p.size();
    if(n==1) return p;

    vector<complex<double>> even_val(n/2), odd_val(n/2);
    for(int i=0;i<n/2;i++){
        complex<double> wj (cos(2*acos(-1)*i/n), sin(2*acos(-1)*i/n));
        even_val[i] = (p[i]+p[i+n/2])/2.0;
        odd_val[i] = (p[i]-p[i+n/2])/(2.0*wj);
    }
    vector<complex<double>> even, odd;
    even = ifft(even_val);
    odd = ifft(odd_val);

    

    vector<complex<double>> res(n);
    for(int i = 0;i<n/2;i++){
        res[2*i]= even[i];
        res[2*i+1]= odd[i];
    }

    return res;
}

vector<int> polmul(vector<int> p, vector<int> q){
    int n= p.size()+q.size() -1;
    int size=1;
    while(size<n){
        size*=2;
    }
    vector<complex<double>> pcom(size), qcom(size);
    copy(p.begin(),p.end(), pcom.begin());
    copy(q.begin(),q.end(), qcom.begin());

    auto pval= fft(pcom);
    auto qval= fft(qcom);

    vector<complex<double>> resval(size);
    for(int i=0;i<size;i++){
        resval[i]= pval[i]*qval[i];
    }

    auto res = ifft(resval);
    vector<int> ans(res.size());
    for(int i=0;i<res.size();i++){

        ans[i]= round(res[i].real());
    }
    return ans;
}







//fft
vector<cmp> evaluate(vector<cmp> p)
{
int n= p.size();

if(n==1){
        return p;
    }

vector<cmp> even(n/2) , odd(n/2);

for(int i=0;2*i<n;i++){
        even.push_back(p[2*i]);
        odd.push_back(p[2*i+1]); // check was not needed as we always make n , a power of 2
    }

auto p_even = evaluate(even);
auto p_odd = evaluate(odd);

vector<cmp> res(n);

    for(int i=0;i<n/2;i++){
         cmp wj(cos(2*acos(180)*i/n), sin(2*acos(180)*i/n));
        res[i] =     p_even[i]+wj*p_odd[i];
        res[i+(n/2)] = p_even[i]-wj*p_odd[i]; // again check is not needed as at every step , n is a power of two
    }

   return res;
}


//inverse
vector<cmp> interpolate(vector<cmp> p)
{
   return p;
}
// evaluate at x=1,2,3
// this is vaguely our implementation , all we have to do now is to manage these evaluate and interpolate in nlogn
// everything out of these work in linear time
vector<cmp> multiply2(vector<cmp> p, vector<cmp> q){
    vector<cmp> p_eval = evaluate(p); //fft
    vector<cmp> q_eval = evaluate(q);

    vector<cmp> res(q.size()+p.size()-1);
    for(int i=0;i<p.size()+q.size()-1;i++){
            res.push_back(p_eval[i]*q_eval[i]);
    }
    return interpolate(res); // inverse fft
}

int main(){

    int n,m;
    cin>>n>>m;
    vector<int> p(n), q(m);
    for(int i=0;i<n;i++){
    cin>>p[i];
    }

    for(int i=0;i<m;i++){
    cin>>q[i];
    }




    auto start1 = high_resolution_clock::now();
    vector<int> res1 = multiply(p,q);
    auto end1 = high_resolution_clock::now();
    auto duration1 = duration_cast<microseconds>(end1 - start1);
    cout << "multiply() took " << duration1.count() << " microseconds\n";

    auto start2 = high_resolution_clock::now();
    vector<int> res2 = polmul(p,q);
    auto end2 = high_resolution_clock::now();
    auto duration2 = duration_cast<microseconds>(end2 - start2);
    cout << "polmul() took " << duration2.count() << " microseconds\n";



    for(int i=0;i<res2.size();i++){
        cout<< res2[i]<<" ";
    }

    cout<<endl;
    for(int i=0;i<res1.size();i++){
        cout<< res1[i]<<" ";
    }

}
