#include<iostream>
using namespace std;

class TrafficSystem{
    private:
        int carCount;
        int waitTime;
    public:
        TrafficSystem(int cars=0,int time=0):carCount(cars),waitTime(time){}

        TrafficSystem operator+(int newCars){
            return TrafficSystem(carCount+newCars,waitTime);
        }
        TrafficSystem operator-(int exitingCars){
            int result =carCount-exitingCars;

            if(result<0){
                result=0;
            }
            return TrafficSystem(result,waitTime);
        }
        TrafficSystem operator*(int multiplier){
            return TrafficSystem(carCount,waitTime*multiplier);
        }
        bool operator==(const TrafficSystem&other){
            return(carCount==other.carCount);
        }
        void displayStatus(string roadName){
            cout<<"|"<<roadName<<"|Cars:"<<carCount<<"|Current Delay: "<<waitTime<<"mins"<<endl;

        }
};
int main(){
    int initialCars,initialWait,modifier;

    cout<<"---Traffic Controller---"<<endl;
    cout<<"Enter initial cars on ShahreFaisal:";
    cin>>initialCars;
    cout<<"Enter current wait time(mins):";
    cin>>initialWait;

    TrafficSystem ShahreFaisal(initialCars,initialWait);
    ShahreFaisal.displayStatus("ShahreFaisal");

    cout<<"\n20 more cars enter the intersection: "<<endl;
    ShahreFaisal=ShahreFaisal+20;
    ShahreFaisal.displayStatus("ShahreFaisal");

    cout<<"\n15 cars find a way out: "<<endl;
    ShahreFaisal=ShahreFaisal-15;
    ShahreFaisal.displayStatus("ShahreFaisal");

    cout << "\nSignal failure! Wait time doubles." << endl;
    ShahreFaisal = ShahreFaisal* 2;
    ShahreFaisal.displayStatus("ShahreFaisal");

    TrafficSystem ShahraeBhutto(initialCars + 5, initialWait * 2); 
    ShahraeBhutto.displayStatus("Road B");

    if (ShahreFaisal == ShahraeBhutto) {
        cout << "\nGRIDLOCK ALERT: Road A and Road B have the same car density! The city is doomed!" << endl;
    } else {
        cout << "\nTraffic is uneven, but the chaos continues." << endl;
    }
    return 0;
}


