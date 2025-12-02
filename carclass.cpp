#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Engine{
    private:
    const int kW;
    const string fuel;
    const double volume;
    public:
    Engine(int power,const string& fuelType,double Liter):kW(power),fuel(fuelType),volume(Liter){
    }
    Engine(): kW(0), fuel("Unknown"),volume(0.0){
        cout << "Default Engine constructor called." << endl;
    }
    int getHorsePower()const{
        return ceil(kW * 1.34102);
    }
    void engineInfo()const{
        cout << "\033[36m--Engine Details--\033[0m"<<endl<<"Engine Type: "<< volume << "L" <<" "<< fuel <<endl<<"Horsepower: " << getHorsePower() << " HP" <<endl<<endl;;

    }
};

class Car{
    private:
    const int year;
    const string brand, model;
    Engine engine;
    public:
    Car(const string& br, const string& mo, int yr, int power, const string& fuelType,double Liter):brand(br),model(mo),year(yr),engine(power,fuelType,Liter){}
    Car():brand ("NoBrand"), model("NoModel"), year(0), engine(){
        cout << "Default Car constructor called." << endl<< endl;
    }
    double getHorsePower()const{
        return engine.getHorsePower();
    }
    int getYear()const{
        return year;
    }
    int getApproxKilometer()const{
        if(year<=1900){
            return 0;
        }
        return (2025- year)*12000;
    }
    string getbrand()const{
        return brand;
    }
    void printInfo()const{
        cout <<"\033[35m--New Car--\033[0m"<< endl;
        cout << "Brand: " << brand <<endl<< "Model: " << model <<endl<< "Year: " << year <<endl<< "Approximate Kilometers Driven: " << getApproxKilometer() << " km" <<endl<<endl;
        engine.engineInfo();
    }
    ~Car(){
        cout << brand << " is deleted."<< endl;
    }
};
void carPowerCompare(const Car& car1, const Car& car2){
    if(car1.getHorsePower()>car2.getHorsePower())
        cout << car1.getbrand() << " has more horsepower."<<endl;
    else if(car1.getHorsePower()<car2.getHorsePower())
        cout << car2.getbrand() << " has more horsepower."<<endl;
    else
        cout << "Both cars have equal horsepower."<< endl;
}
void whichisNew(const Car& car1,const Car& car2){
    if(car1.getYear()<car2.getYear())
        cout << car2.getbrand() << " is newer."<< endl;
    else if(car1.getYear()>car2.getYear())
        cout << car1.getbrand() << " is newer."<< endl;
    else
        cout <<"Both cars were produced in the same year."<< endl;

} 

int main(){
    cout << endl;
    Car car1;

    Car car2("Mercedes","C200",2007,121,"Petrol",1.8);
    car2.printInfo();

    Car car3("Peugeot","207",2008,67,"Diesel",1.6);
    car3.printInfo();

    carPowerCompare(car2,car3);
    whichisNew(car2,car3);
    cout << endl;
    return 0;
}

