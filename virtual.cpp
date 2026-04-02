#include <iostream>
using namespace std;

class Engine{
	private:
	int power;
	public:
	Engine (int p=0){
		power = p;
	}
	//встановленння значення
	void setPower(int p){
		power = p;
	}
	//отримання значення
	int getPower(){
		return power;
	}
	
};
class Vehicle{
	private:
	Engine engine;
	int maxSpeed;
	public:
	Vehicle (int power, int speed) : engine(power), maxSpeed(speed) {}
	Vehicle (): engine (0), maxSpeed (0) {};
	void setEnginePower(int p){
		engine.setPower(p);
	}
	int getEnginePower(){
		return engine.getPower();
	}
	void setMaxSpeed(int speed){
		maxSpeed = speed;
	}
	int getMaxSpeed(){
		return maxSpeed;
	}
	virtual string getType() { // визначення віртуальної функції
        return "Unknown vehicle";
    }
};
class Car: public Vehicle{
	private:
	int numberOfSeats;
	public:
	Car(int power, int speed, int seats): Vehicle(power,speed), numberOfSeats(seats) {}
	void setNumberOfSeats(int seats){
		numberOfSeats = seats;
	} 
	int getNumberOfSeats(){
		return numberOfSeats;
	} 
	string getType() override{
		return "Car";
	}
	void printInfo(){
	cout << "Type:" << getType()<<endl;
	cout << "EnginePower:" << getEnginePower()<<endl;
	cout << "Max speed:" << getMaxSpeed()<<endl;
	
}
};

class Truck: public Vehicle{
	private:
	double cargoCapacity;
	public:
	Truck(int power, int speed, double cargoCapacity): Vehicle(power,speed), cargoCapacity(cargoCapacity) {}
	void setCargoCapacity (double capacity){
	cargoCapacity = capacity;
	} 
	double getCargoCapacity(){
		return cargoCapacity;
	} 
	string getType() override{
		return "Truck";
	}
	void printInfo(){
	cout << "Type:" << getType()<<endl;
	cout << "EnginePower:" << getEnginePower()<<endl;
	cout << "Max speed:" << getMaxSpeed()<<endl;
	cout << "Cargo capacity:" << getCargoCapacity()<<endl;
	}
};


int main() {
	Car mycar(300,200,2);
	Truck mytruck(400,180, 12);
    Vehicle* arr[2];
    arr[0] = &mycar;
    arr[1] = &mytruck;
    for (int i = 0; i <2; i++) {
        cout << "Type: " << arr[i]->getType() << endl;
        cout << "EnginePower: " <<arr[i]->getEnginePower() << endl;
        cout << "Max speed: "<< arr[i]->getMaxSpeed() << endl;
        if (arr[i]->getType()== "Car") {
            Car* c = (Car*)arr[i];
            cout << "Seats: " << c->getNumberOfSeats()<<endl;
        } else if (arr[i]->getType() == "Truck") {
            Truck* t =(Truck*)arr[i];
            cout << "Cargo capacity: "<< t->getCargoCapacity() << endl;
        }

        cout << " " <<endl;
    }

    return 0;
}