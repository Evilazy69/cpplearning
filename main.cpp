#include <iostream>
#include <string>
#include <limits>
#include <climits>
#include <vector>

using std::cout;
using std::cin;
using std::vector;
using std::endl;
using std::numeric_limits;
using std::streamsize;
using std::string;

using wnum_t = long long;
using fnum_t = float;

int main()
{
	fnum_t ver = 0.1f;
	
	std::cout << "-----------------------\n\n";
	std::cout << "Welcome to Apple Master\n";
	std::cout << "by Evilazy\n";
	std::cout << "v" << ver << " +-stable\n\n";
	std::cout << "-----------------------\n\n";
	std::cout << "Press return to continue\n\n";
	cin.get();
	
	vector<long long> v1;
	vector<char> v2;
	
	char answer;
	wnum_t apples = 20;
	wnum_t lsic = 0; // lsic = loop successful iterations counter
		cout << "We've got " << apples << " apples\n";
		cout << "\nWhat do you want to do with these apples?\n\n";
	while (true)
	{
		cout << "Options: \n\n";
		cout << "[+] add\n[-] substract\n[*] multiply\n[/] divide\n\n[e] exit program\n[x] extra\n\n";
		cout << "Choose your option\n";
		cin >> answer;		
		if (!(cin))
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Invalid input\n";
			continue;
		}
		else if (answer == 'x')
		{
			while (true)
			{
				string cmd;
				cout << "\nCommand list: \n\n";
				cout << "his - check operation history\n";
				cout << "tip - show a quick tip for the program use\n";
				cout << "info - show some useful or less information about this program\n";
				cout << "exit - terminate the program\n";
				cin >> cmd;
				if (cmd == "his")
				{
					if (lsic > 0)
					{
						cout << "\nOperations history: \n\n";
						for(unsigned int i = 0; i < v1.size(); i++)
						{
							cout << i+1 << " - " << v2.at(i) << v1.at(i) << "\n";
						}
						cout << "\nPress return to go back to the operations loop\n";
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						cin.get();
						break;
					}
					else if (lsic == 0)
					{
						cout << "None of the operations were performed, therefore the operations history is empty :/\n";
						cout << "\nPress return to go back to the operations loop\n";
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						cin.get();
						break;
					}
					else
					{
						cout << "If I get that message, something's wrong with the iterations counter...\n";
					}
				}
				if (cmd == "tip")
				{
					cout << "Quick tip -- you can combine the operator selection and number selection into one stage\n"; 
					cout << "Example: you can write something like +7 or *3\n";
					cout << "Press return to go back to the operations loop\n";
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cin.get();
					break;
				}
				if (cmd == "info")
				{
					cout << "\n-All decimals from apple count are truncated in order to keep it clean.\n";
					cout << "-This program was made as my first steps into C++ coding, be respectful about it.\n";
					cout << "-It took me 7 hours to make it. No vibe coding.\n\n";
					cout << "-My program - my rules, if you don't like it, you know how to exit the program :c\n\n";
					cout << "Press return to go back to the operations loop\n";
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cin.get();
				}
				if (cmd == "exit")
				{
					cout << "\nExiting the program...\n";
					return 0;
				}
			}
		}
		else if (answer == 'e')
		{
			return 0;
		}
		else if (answer == '+')
		{
			while (true)
			{
				wnum_t num = 0;
				cout << "How many apples do you want to add?\n";
				cin >> num;
				if (!(cin))
				{
					cout << "Error: Invalid input: Please choose a number\n";
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					continue;
				}
				else if (num < 0)
				{
					cout << "You cannot add a negative number of apples\n";
					continue;
				}
				else if (num >= INT_MAX)
				{
					cout << "Error: Chosen number is out of range\n";
					cout << "Choose an addend within int range\n";
					continue;
				}
				else
				{
					apples+=num;
					v1.insert(v1.end(), num);
					v2.insert(v2.end(), answer);
					lsic++;
					break;
				}
			}
		}
		else if (answer == '-')
		{
			while (true)
			{
				wnum_t num = 0;
				cout << "How many apples do you want to substract\n";
				cin >> num;
				if (num > apples)
				{
					cout << "You cannot substract more apples than you have\n";
					continue;
				}
				else if (num < 0)
				{
					cout << "You cannot substract a negative number of apples\n";
					continue;
				}
				else if (!(cin))
				{
					cout << "Error: Invalid input: Please choose a number\n";
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');						
					continue;
				}
				else
				{
					apples-=num;
					v1.insert(v1.end(), num);
					v2.insert(v2.end(), answer);
					lsic++;
					break;
				}
			}
		}
		else if (answer == '*')
		{
			while (true)
			{
				wnum_t num = 0;
				cout << "By how much do you want to multiply?\n";
				cin >> num;
				if (!(cin))
				{
					cout << "Error: Invalid input: Please choose a number\n";
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					continue;
				}
				else if (num < 0)
				{
					cout << "You cannot chose a negative multiplier\n";
					continue;
				}
				else if (num >= INT_MAX)
				{
					cout << "Error: Chosen number is out of range\n";
					cout << "Choose a multiplier within int range\n";
					continue;
				}
				else
				{
					apples*=num;
					v1.insert(v1.end(), num);
					v2.insert(v2.end(), answer);
					lsic++;
					break;
				}
			}
		}
		else if (answer == '/')
		{
			while (true)
			{
				wnum_t num = 0;
				cout << "By how much do you want to divide the apples?\n";
				cin >> num;
				if (!(cin))
				{
					cout << "Error: Invalid input: Please choose a number\n";
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					continue;
				}
				else if (num < 0)
				{
					cout << "You cannot chose a negative dividor\n";
					continue;
				}
				else if (num >= INT_MAX)
				{
					cout << "Error: Chosen number is out of range\n";
					cout << "Choose a dividor within int range\n";
					continue;
				}
				else
				{
					apples/=num;
					v1.insert(v1.end(), num);
					v2.insert(v2.end(), answer);
					lsic++;
					break;
				}
			}
		}
		else
		{
			cout << "\nInvalid answer\n";
			cout << "Choose among available options\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		cout << "\nApple count set to " << apples << "\n\n\n";
	}
	return 0;
}