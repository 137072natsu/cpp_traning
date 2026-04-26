#include <iostream>
#include <string>

class Human {
public:
	//member
	std::string name_;
	int age_;

	//constructor
	Human(const std::string& name, int age) {
		name_ = name;
		age_ = age;
	};

	//destructor
	~Human() {
		std::cout << "destructor called" << std::endl;
	};

	//method
	void printMyself() {
		std::cout << "name:" << name_ << std::endl;
		std::cout << "age:" << age_ << std::endl;
	};
};
