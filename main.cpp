
#include <iostream>
#include <cmath>
using namespace std;
////////////////////////////////////////////H. Two numbers/////////////////
int main() {
    double x;
    cin >> x;

    cout << "Floor = " << floor(x) << endl;
    cout << "Ceil = " << ceil(x) << endl;
    cout << "Round = " << round(x) << endl;

    return 0;
}
////////////////////////////////////////////F. Digits Summation/////////////////
int main() {
    long long N,M;
    cin >> N >> M;
    int lastN = N % 10;
    int lastM = M % 10;
    int sum = lastN + lastM;
    cout<< sum;
}
/////////////////////////////////////////////R. Age in Days/////////////////
int main() {
    long long N;
    cin >> N;

    int years = N / 365;
    
      N = N % 365;

    int months = N / 30;
    N = N % 30;

    int days = N;

    cout << years << " years" << endl;
    cout << months << " months" << endl;
    cout << days << " days" << endl;

    return 0;
}
/////////////////////////////////////////////J. Multiples//////////////////
int main(){
int A,B;
cin>>A>>B;
if(A%B == 0 || B%A == 0){
    cout<<"Multiples"<<endl;
}
else{
    cout<<"No Multiples"<<endl;


}
}
//////////////////////////////////////////////V. Comparison//////////////////
int main() {
    int A, B;
    char S;
    cin >> A >> S >> B;

    if ((S == '<' && A < B) ||
        (S == '>' && A > B) ||
        (S == '=' && A == B)) {
        cout << "Right";
    } else {
        cout << "Wrong";
    }

    return 0;
}