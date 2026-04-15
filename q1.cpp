#include<iostream>
using namespace std;

class Time;

class Speed{
    private:
    double kmph;

    public:
    Speed(double s=0):kmph(s){}

    friend double calculateDistance(Speed s,Time t);  
};
class Time{
    private:
        double hours;

    public:
        Time(double h=0):hours(h){}

    friend double calculateDistance(Speed s,Time t);
};

double calculateDistance(Speed s,Time t){
    return s.kmph*t.hours;
}
int main(){
    double inputSpeed,inputTime;

    cout<<"Enter your speed(km/h)"<<endl;
    cin>>inputSpeed;

    cout<<"Enter duration of travel:"<<endl;
    cin>>inputTime;

    Speed userSpeed(inputSpeed);
    Time userTime(inputTime);

    double totalDistance=calculateDistance(userSpeed,userTime);

    cout<<"\nResult:"<<endl;
    cout<<"Travelling at:"<<inputSpeed<<"Km/h for"<<inputTime<<"hours"<<endl;
    cout<<"You will cover a distance of: "<<totalDistance<<"km"<<endl;
    cout<<"========================"<<endl;

    return 0;
}