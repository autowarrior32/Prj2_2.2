#include <iostream>
#include <string>
#include <windows.h>


class Counter 
{
	
private:
	int value{};

public:

	int X_UTF{ 0xD185 };
	int X_CP1251{ 0xF5 };

	Counter(int y = 1) : value(y)  {};

	void setValue(int set);

	void increase_once(void);
	void decrease_once(void);

	int getValue();
};


void Counter::setValue(int set) 
{
	this->value = set;
}

void Counter::increase_once() 
{
	if (this->value < LONG_MAX)	this->value++;
}

void Counter::decrease_once()
{
	if (this->value > -LONG_MAX) this->value--;
}

int Counter::getValue() 
{
	return(this->value);
}


int main()
{
	Counter count;

	std::string str_input{};
	char ch{};
	int int_str_input{};
	int inp{};
	
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	//SetConsoleCP(65001);       // ввод
	//SetConsoleOutputCP(65001); // вывод

	std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
	std::cin >> str_input;


	if (str_input.compare("да") == 0)
	{
		std::cout << "Введите начальное значение счётчика: ";
		std::cin >> inp; 
		count.setValue(inp);
		do
		{
			std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
			std::cin >> str_input;

			if (str_input == "+") {
				count.increase_once();
			} else if(str_input == "-")
			{
				count.decrease_once();
			} else if (str_input == "=")
			{
				std::cout << count.getValue() << std::endl;
			}

		} while (str_input != "\xF5" && str_input != "\xD1\x85" && str_input != "x");
		std::cout << "До свидания!";
	}

	return 0;
}