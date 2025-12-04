#include <iostream>
#include <string>

using namespace std;

struct IPrint {
	virtual void PrintConsole() = 0;
};

class Transport : public IPrint {
protected:
	string model;
	double price;
public:
	Transport(string model, double price)
		: model(model), price(price) {
	}
	void PrintConsole() {
		cout << "Model: " << model << endl;
		cout << ", Price: " << price << endl;
	}
};

class Car : public Transport {
private:
	int horsepower;
	string fuelType;
public:
	Car(string model, double price, int horsepower, string fuelType)
		: Transport(model, price), horsepower(horsepower), fuelType(fuelType) {
	}
	void PrintConsole() {
		Transport::PrintConsole();
		cout << "Horsepower: " << horsepower << endl;
		cout << ", Fuel Type: " << fuelType << endl;
	}
};

class Airplane : public Transport {
private:
	int maxAltitude;
	double wingspan;
public:
	Airplane(string model, double price, int maxAltitude, double wingspan)
		: Transport(model, price), maxAltitude(maxAltitude), wingspan(wingspan) {
	}
	void PrintConsole() {
		Transport::PrintConsole();
		cout << "Max Altitude: " << maxAltitude << endl;
		cout << ", Wingspan: " << wingspan << endl;
	}
};

class Animal : public IPrint {
protected:
	string name;
	int weight;
public:
	Animal(string name, int weight)
		: name(name), weight(weight) {
	}
	void PrintConsole() {
		cout << "Name: " << name << endl;
		cout << ", Weight: " << weight << endl;
	}
};

class Dog : public Animal {
private:
	string breed;
public:
	Dog(string name, int weight, string breed)
		: Animal(name, weight), breed(breed) {
	}
	void PrintConsole() {
		Animal::PrintConsole();
		cout << "Breed: " << breed << endl;
	}
};

class Pingvin : public Animal {
private:
	string habitat;
public:
	Pingvin(string name, int weight, string habitat)
		: Animal(name, weight), habitat(habitat) {
	}
	void PrintConsole() {
		Animal::PrintConsole();
		cout << "Habitat: " << habitat << endl;
	}
};


int main()
{
	Transport* car = new Car("Toyota Camry", 24000, 203, "Gasoline");
	Transport* airplane = new Airplane("Boeing 747", 380000000, 35000, 211.5);
	Animal* dog = new Dog("Buddy", 30, "Golden Retriever");
	Animal* pingvin = new Pingvin("Pingu", 15, "Antarctica");
	IPrint* items[] = { car, airplane, dog, pingvin };
	for (IPrint* item : items) {
		item->PrintConsole();
		cout << "------------------------" << endl;
	}
	delete car;
	delete airplane;
	delete dog;
	delete pingvin;
	return 0;*/

	IPrint* items[] = {
		new Car("Toyota Camry", 24000, 203, "Gasoline"),
		new Airplane("Boeing 747", 380000000, 35000, 211.5),
		new Dog("Buddy", 30, "Golden Retriever"),
		new Pingvin("Pingu", 15, "Antarctica")
	};
	for (IPrint* item : items) {
		item->PrintConsole();
		cout << "------------------------" << endl;
		delete item; 
	}

	IPrint* iprint = nullptr;

	int choice = 0;

	cout << "Select an object to create:" << endl;
	cout << "1. Car" << endl;
	cout << "2. Airplane" << endl;
	cout << "3. Dog" << endl;
	cout << "4. Pingvin" << endl;
	cout << "Make your choice: ";

	cin >> choice;

	switch (choice) {
	case 1:
		iprint = new Car("Honda Accord", 27000, 192, "Gasoline");
		break;
	case 2:
		iprint = new Airplane("Airbus A320", 98000000, 39000, 117.5);
		break;
	case 3:
		iprint = new Dog("Max", 25, "Beagle");
		break;
	case 4:
		iprint = new Pingvin("Skipper", 20, "Subantarctic");
		break;
	default:
		cout << "Invalid choice." << endl;
		return 1;
	}

	iprint->PrintConsole();

	delete iprint;
	return 0;

}