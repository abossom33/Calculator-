#include <iostream>
using namespace std;

class clsCalculator {
private:
	

	float _Result = 0;
	float _LastNumber = 0;
	float _PreviousResult = 0;
	string _LastOpereton = "Clear";

	bool _IsZero(float Number) {
		return (Number == 0);
	}

public:

	void Add(float Number) {
		_LastNumber = Number;
		_LastOpereton = "Adding";
		_Result += Number;
	}
	void Substact(float Number) {
		_PreviousResult = _Result;
		_LastNumber = Number;
		_LastOpereton = "Substacting";
		_Result -= Number;
	}
	void Multiple(float Number) {
		_PreviousResult = _Result;
		_LastNumber = Number;
		_LastOpereton = "Multipling";
		_Result *= Number;
	}
	void Divide(float Number) {
		if (_IsZero(Number))
		{
			Number = 1;
		}
		_PreviousResult = _Result;
		_LastNumber = Number;
		_LastOpereton = "Dividing";
		_Result /= Number;

	}

	void CencelLastOpereton() {
		_LastNumber = 0;
		_LastOpereton = "Cencelling Last Opereton";
		_Result = _PreviousResult;

	}

	void Clear() {
		_Result = 0;
		_LastNumber = 0;
		_LastOpereton = "Clear";
	}

	float GetFinalResult() {
		return _Result;
	}
	void PrintResult() {
		cout << "Result after " << _LastOpereton << " " << _LastNumber << " is: " << _Result << endl;
	}

};

int main()
{

	clsCalculator Calculator1;

	Calculator1.Clear();
	Calculator1.Add(5);
	Calculator1.PrintResult();

	Calculator1.Multiple(5);
	Calculator1.PrintResult();

	Calculator1.Divide(5);
	Calculator1.PrintResult();

	Calculator1.Substact(1);
	Calculator1.PrintResult();

	Calculator1.Clear();
	Calculator1.PrintResult();

	system("pause>0");
}
