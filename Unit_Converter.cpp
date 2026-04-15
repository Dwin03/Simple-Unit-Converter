#include <iostream>
using namespace std;

class Converter
{
	public:
		double num;
		double ans;
		int choice;
	
	void MM(){
		
		MM:
		cout << "MILLIMETER" << endl;
		cout << endl;
		cout << "(1) -> Centimeter." << endl;
		cout << "(2) -> Decimeter." << endl;
		cout << "(3) -> Meter." << endl;
		cout << "(4) -> Decameter." << endl;
		cout << "(5) -> Hectometer." << endl;
		cout << "(6) -> Kilometer." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout << endl;
		
		switch (choice)
		{
			case 1:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .1);
				cout << "The answer is " << ans;
				break;
				
			case 2:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .01);
				cout << "The answer is " << ans;
				break;
				
			case 3:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .001);
				cout << "The answer is " << ans;
				break;
				
			case 4:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .0001);
				cout << "The answer is " << ans;
				break;
				
			case 5:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .00001);
				cout << "The answer is " << ans;
				break;
				
			case 6:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .000001);
				cout << "The answer is " << ans;
				break;
			
			default:
				cout <<"Please select on the choices only." << endl << endl;
				system ("cls");
				goto MM;
				break;
		}
		
	}
	void CM(){
		
		CM:
		cout << "CENTIMETER" << endl;
		cout << endl;
		cout << "(1) -> Millimeter." << endl;
		cout << "(2) -> Decimeter." << endl;
		cout << "(3) -> Meter." << endl;
		cout << "(4) -> Decameter." << endl;
		cout << "(5) -> Hectometer." << endl;
		cout << "(6) -> Kilometer." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout << endl;
		
		switch (choice)
		{
			case 1:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10);
				cout << "The answer is " << ans;
				break;
			
			case 2:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .1);
				cout << "The answer is " << ans;
				break;
				
			case 3:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .01);
				cout << "The answer is " << ans;
				break;
				
			case 4:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .001);
				cout << "The answer is " << ans;
				break;
				
			case 5:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .0001);
				cout << "The answer is " << ans;
				break;
				
			case 6:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .00001);
				cout << "The answer is " << ans;
				break;
				
			default:
				cout <<"Please select on the choices only." << endl << endl;
				system ("cls");
				goto CM;
				break;
		}
	}
	void DM(){
		
		DM:
		cout << "DECIMETER" << endl;
		cout << endl;
		cout << "(1) -> Millimeter." << endl;
		cout << "(2) -> Centimeter." << endl;
		cout << "(3) -> Meter." << endl;
		cout << "(4) -> Decameter." << endl;
		cout << "(5) -> Hectometer." << endl;
		cout << "(6) -> Kilometer." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout << endl;
		
		switch (choice)
		{
			case 1:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 100);
				cout << "The answer is " << ans;
				break;
			
			case 2:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10);
				cout << "The answer is " << ans;
				break;
				
			case 3:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .1);
				cout << "The answer is " << ans;
				break;
			
			case 4:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .01);
				cout << "The answer is " << ans;
				break;
			
			case 5:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .001);
				cout << "The answer is " << ans;
				break;
			
			case 6:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .0001);
				cout << "The answer is " << ans;
				break;
				
			default:
				cout <<"Please select on the choices only." << endl << endl;
				system ("cls");
				goto DM;
				break;
		}
	}
	void M(){
		
		M:
		cout << "METER" << endl;
		cout << endl;
		cout << "(1) -> Millimeter." << endl;
		cout << "(2) -> Centimeter." << endl;
		cout << "(3) -> Decimeter." << endl;
		cout << "(4) -> Decameter." << endl;
		cout << "(5) -> Hectometer." << endl;
		cout << "(6) -> Kilometer." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout << endl;
		
		switch (choice)
		{
			case 1:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 1000);
				cout << "The answer is " << ans;
				break;
				
			case 2:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 100);
				cout << "The answer is " << ans;
				break;
				
			case 3:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10);
				cout << "The answer is " << ans;
				break;
				
			case 4:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .1);
				cout << "The answer is " << ans;
				break;
				
			case 5:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .01);
				cout << "The answer is " << ans;
				break;
				
			case 6:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .001);
				cout << "The answer is " << ans;
				break;
				
			default:
				cout <<"Please select on the choices only." << endl << endl;
				system ("cls");
				goto M;
				break;
		}
	}
	void DAM(){
		
		DAM:
		cout << "DECAMETER" << endl;
		cout << endl;
		cout << "(1) -> Millimeter." << endl;
		cout << "(2) -> Centimeter." << endl;
		cout << "(3) -> Decimeter." << endl;
		cout << "(4) -> Meter." << endl;
		cout << "(5) -> Hectometer." << endl;
		cout << "(6) -> Kilometer." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout << endl;
		
		switch (choice)
		{
			case 1:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10000);
				cout << "The answer is " << ans;
				break;
				
			case 2:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 1000);
				cout << "The answer is " << ans;
				break;
				
			case 3:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 100);
				cout << "The answer is " << ans;
				break;
				
			case 4:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10);
				cout << "The answer is " << ans;
				break;
				
			case 5:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .1);
				cout << "The answer is " << ans;
				break;
				
			case 6:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .01);
				cout << "The answer is " << ans;
				break;
				
			default:
				cout <<"Please select on the choices only." << endl << endl;
				system ("cls");
				goto DAM;
				break;
		}
	}
	void HM(){
		
		HM:
		cout << "HECTOMETER" << endl;
		cout << endl;
		cout << "(1) -> Millimeter." << endl;
		cout << "(2) -> Centimeter." << endl;
		cout << "(3) -> Decimeter." << endl;
		cout << "(4) -> Meter." << endl;
		cout << "(5) -> Decameter." << endl;
		cout << "(6) -> Kilometer." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout << endl;
		
		switch (choice)
		{
			case 1:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 100000);
				cout << "The answer is " << ans;
				break;
				
			case 2:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10000);
				cout << "The answer is " << ans;
				break;
				
			case 3:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 1000);
				cout << "The answer is " << ans;
				break;
				
			case 4:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 100);
				cout << "The answer is " << ans;
				break;
				
			case 5:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10);
				cout << "The answer is " << ans;
				break;
			
			case 6:	
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * .1);
				cout << "The answer is " << ans;
				break;
				
			default:
				cout <<"Please select on the choices only." << endl << endl;
				system ("cls");
				goto HM;
				break;
		}
	}
	void KM(){
		
		KM:
		cout << "KILOMETER" << endl;
		cout << endl;
		cout << "(1) -> Millimeter." << endl;
		cout << "(2) -> Centimeter." << endl;
		cout << "(3) -> Decimeter." << endl;
		cout << "(4) -> Meter." << endl;
		cout << "(5) -> Decameter." << endl;
		cout << "(6) -> Hectometer." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout << endl;
		
		switch (choice)
		{
			case 1:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 1000000);
				cout << "The answer is " << ans;
				break;
				
			case 2:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 100000);
				cout << "The answer is " << ans;
				break;
				
			case 3:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10000);
				cout << "The answer is " << ans;
				break;
				
			case 4:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 1000);
				cout << "The answer is " << ans;
				break;
				
			case 5:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 100);
				cout << "The answer is " << ans;
				break;
				
			case 6:
				cout << "Enter a Number: ";
				cin >> num;
				ans = (num * 10);
				cout << "The answer is " << ans;
				break;
				
			default:
				cout <<"Please select on the choices only." << endl << endl;
				system ("cls");
				goto KM;
				break;
		}
	}
};

int main()
{
	Converter con;
	int choose;

	menu:
	cout << "METRIC UNIT CONVERTER" << endl;
	cout << endl;
	cout << "(1) MILLIMETER." << endl;
	cout << "(2) CENTIMETER." << endl;
	cout << "(3) DECIMETER." << endl;
	cout << "(4) METER." << endl;
	cout << "(5) DECAMETER." << endl;
	cout << "(6) HECTOMETER." << endl;
	cout << "(7) KILOMETER." << endl;
	cout << "(8) Exit." << endl;
	cout << "Please Choose what you want to convert: ";
	cin >> choose;
	cout << endl;
	system ("cls");

	switch (choose)
	{
		case 1:
			con.MM();
			break;

		case 2:
			con.CM();
			break;

		case 3:
			con.DM();
			break;
			
		case 4:
			con.M();
			break;
			
		case 5:
			con.DAM();
			break;
		
		case 6:
			con.HM();
			break;
			
		case 7:
			con.KM();
			break;
		
		case 8:
			cout << "Thanks!";
			return 0;
			break;

		default:
			goto menu;
	}
	return 0;
}
