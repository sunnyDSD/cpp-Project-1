#include <iostream>
#include <string>

using namespace std;

int main() {
	string name;
	int age = 0.0;
	string email;
	int favoritenumber = 0.0;
	string favoriteColor;
	// all variables

	cout << "We just need some info for a survey if you dont mind. \nWhats your name: \n";
	getline(cin, name);
	cout << "Awesome. Now we need your age if you don't mind\n";
	cin >> age;
	cout << "Now lets get your email as well: ";
	cin.ignore();
	cin >> email;
	cout << "We just need your favritenumber: ";
	cin.ignore();
	cin >> favoritenumber;
	cout << "Awesome again just one last thing your favortiecolor: ";
	cin.ignore();
	cin >> favoriteColor;

	cout << "here is all your info ready to be pasted or listed somewhere\n";
	cout << name << "\n" << age << "\n" << email << "\n" << favoritenumber << "\n" << favoriteColor;





	return 0;
}

