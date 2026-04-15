#include<iostream>
using namespace std;

class BallsFaced;

class Runs{
    private:
        int t_runs;
    public:
        Runs(int r):t_runs(r){}

        friend double calculateStrikeRate(Runs r,BallsFaced b);
};
class BallsFaced{
    private: 
        int totalBalls;
    public: 
        BallsFaced(int b):totalBalls(b){}

        friend double calculateStrikeRate(Runs r,BallsFaced b);
};
double calculateStrikeRate(Runs r,BallsFaced b){
    if(b.totalBalls==0){
        return 0.0;
    }
    else{
        return (r.t_runs*100.0)/b.totalBalls;
    }
}
int main(){
    int runs,balls;

    cout<<"Enter runs scored:";
    cin>>runs;
    cout<<"Enter Balls Faced: ";
    cin>>balls;

    Runs rObj(runs);
    BallsFaced bObj(balls);

    double sr=calculateStrikeRate(rObj,bObj);

    cout<<"=================";
    cout<<"Runs: "<<runs<<endl;
    cout<<"Balls: "<<balls<<endl;
    cout<<"Strike Rate: "<<sr<<endl;
    cout<<"=================";

    return 0;
}