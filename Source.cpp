#include<iostream>
#include<string>
#include<Windows.h>
#include<math.h>

class Integer {
public:
	// какой то код
	int pub1;
	void bar1(){}

	// способы создания объектов

	Integer():Integer(false, 0u){ }
	Integer(bool sign, unsigned units):sign(sign),units(units){ }
	Integer(int number){
		if (number < 0)
		{
			sign = true;
			units = ::abs(number);
		}
		else
		{
			sign = false;
			units = static_cast<unsigned>(number);
		}
	
	
	}
	// способы обработки объектов
	
	void setSign(bool sign)
	{
		this->sign = sign;

	}
	void setUnits(unsigned units)
	{
		this->units = units;
	}
	bool getSign()const
	{
		return sign;
	}
	bool getUnits()const
	{
		return units;
	}
	// способы проверки состояний объекта
	
	bool isOdd()const
	{
		return bool(units % 2)
	}
	bool isPositive()const
	{
		return !sign;
	}

	//  перегрузки операторов


protected:
	// какой то код
	int pub2;
	void bar2(){}
private:
	// какой то код
	int pub3;
	void bar3(){}

	// поля данных и методы не для пользователя

	bool sing;
	unsigned units;
};










