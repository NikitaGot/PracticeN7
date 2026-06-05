#include <iostream>
#include <string> 


class Animal {
protected:
	std::string name;
public:
	Animal(std::string AnimalName) {
		name = AnimalName;
	}
	virtual void move() = 0;
	virtual void MakeSound() {
		std::cout << name << "Издает неизсветсный звук";
	}
	virtual ~Animal() {
		std::cout << "Деструктор" << name << "активирован";
	}
};

class Cat :public Animal {
public:
	Cat(std::string CatName) : Animal(CatName) {};
	void MakeSound() { std::cout << "Мяукает"; }
	void move() {
		std::cout << "Передвигается";
	}
	~Cat() { std::cout << "Деструктор" << name << "активирован"; }
};

class Dog : public Animal {
public:
	std::string breed;
	Dog(std::string DogName, std::string DogBreed) : Animal(DogName) {
		breed = DogBreed;
	}
	void MakeSound() { std::cout << name << "Гавкает"; }
	void move() { std::cout << name << "бегает за мячом"; }
	~Dog() { std::cout << "Деструктор" << name << "активирован"; }
};

class Bird : public Animal {
public:
	bool Fly;
	Bird(std::string BirdName, bool Sky) : Animal(BirdName) {
		Fly = Sky;
	}
	void MakeSound() { std::cout << name << "Чирикает"; }
	void move() {
		if (Fly) {
			std::cout << name << "Летает";
		}
		else {
			std::cout << name << "Прыгает по земле";
		}
	}
	~Bird()
	{
		std::cout << "Деструктор" << name << "активирован";
	}
};

void Start(Animal* v) {
	v->MakeSound();
	v->move();
}

int main() {
	setlocale(LC_ALL, "Russian");

	Cat MyCat("Барсик");
	Dog MyDog("Бобик", "Шарик");
	Bird Bird1("Кеша", true);
	Bird Bird2("ККК", false);
	Start(&MyCat);
	Start(&MyDog);
	Start(&Bird1);
	Start(&Bird2);
};
