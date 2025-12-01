#include <iostream>
#include <string>
using namespace std;



class Car {
protected:
	string body_matirials;
	string color;
	double weight;
	int price;
public:
	Car() { weight = 0.0; price = 0; }
	Car(string bm, string c, double w, int p)
	{
		body_matirials = bm;
		color = c;
		weight = w;
		price = p;
	}

	void PrintCar() {
		cout << "Body Matirials: " << body_matirials << endl;
		cout << "Color: " << color << endl;
		cout << "Weight: " << weight << endl;
		cout << "Price: " << price << endl;
	}

	void SetBodyMatirials(string bm) { body_matirials = bm; }
	void SetColor(string c) { color = c; }
	void SetWeight(double w) { weight = w; }
	void SetPrice(int p) { price = p; }

	virtual void Print() = 0;
	virtual string GetColor() = 0;
	virtual double GetSpeed() = 0;
	virtual ~Car() {}
};


class RetroCar : public Car
{
	string brand;
	int year;
	double speed;
	string fuel;
	double engine_capacity;
public:
	RetroCar() { year = 0; speed = 0.0; engine_capacity = 0.0; }
	RetroCar(string b, int y, double s, string f, double ec, string bm, string c, double w, int p) : Car(bm, c, w, p)
	{
		brand = b;
		year = y;
		speed = s;
		fuel = f;
		engine_capacity = ec;
	}

	void Print() {
		cout << "RetroCar" << endl;
		Car::PrintCar();
		cout << "Brand: " << brand << endl;
		cout << "Year: " << year << endl;
		cout << "Speed: " << speed << endl;
		cout << "Fuel: " << fuel << endl;
		cout << "Engine Capacity: " << engine_capacity << endl;
	}

	string GetColor() { return color; }
	double GetSpeed() { return speed; }
};


class SportCar : public Car
{
	string brand;
	string model;
	int year;
	double speed;
	int power;

public:
	SportCar() { year = 0; speed = 0.0; power = 0; }
	SportCar(string b, string m, int y, double s, int po, string bm, string c, double w, int p) : Car(bm, c, w, p)
	{
		brand = b;
		model = m;
		year = y;
		speed = s;
		power = p;

	}

	void Print() {
		cout << "SportCar" << endl;
		Car::PrintCar();
		cout << "Brand: " << brand << endl;
		cout << "Model: " << model << endl;
		cout << "Year: " << year << endl;
		cout << "Speed: " << speed << endl;
		cout << "Power: " << power << endl;
	}

	string GetColor() { return color; }
	double GetSpeed() { return speed; }

};







int main() {

	Car* car = nullptr;

	int choice;
	cout << "1. RetroCar" << endl;
	cout << "2. SportCar" << endl;
	cout << "Make your choice: ";
	cin >> choice;

	switch (choice)
	{
	case 1:
		car = new RetroCar("Mercedes", 1987, 200.5, "petrol", 3.0, "high-strength steel", "grey", 1740.2, 100000);
		break;
	case 2:
		car = new SportCar("McLaren", "570S", 2016, 58000.3, 570, "carbon fibre", "red", 2095.3, 19000000);
		break;
	default:
		cout << "Wrong choice!" << endl;
		return 0;
	}

	car->Print();
	cout << "Color: " << car->GetColor() << ", Speed: " << car->GetSpeed() << endl;
}