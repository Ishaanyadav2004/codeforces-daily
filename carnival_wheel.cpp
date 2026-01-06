#include<iostream>
#include<vector>
#include<climits> //INT_MIN
#include<algorithm> //for max
using namespace std;


int max_prize(int l,int a,int b){

  int  max_prize=INT_MIN;
    for(int i=0;i<l;i++)
    {
        int prize=(a+(i*b))%l;

    max_prize=max(prize,max_prize);

    }

    return max_prize;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;
        cout << max_prize(l, a, b) << "\n";
    }
    return 0;
}