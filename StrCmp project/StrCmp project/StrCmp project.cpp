// StrCmp project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <algorithm>
#include <cassert>
using namespace std;


int strcmp_case_insensitive(string str1, string str2) {
	
	for (size_t i = 0; i < str1.length(); i++) {
		if (i < str2.length()) {
			if (str1[i] != str2[i]){
				return unsigned char(str1[i]) - unsigned char(str2[i]);
			}
		}
		else {
			cout << "Breaks" << endl;
			break;
		}
	}
	return 0;

}



int main()
{
	std::string str1{"Ap P le"};
	std::string str2{"b A nAn a"};
	std::string str3{ "APPLE" };
	std::string str4{ "BANANA" };
	std::string str5{ "A p P l E" };
	std::string str6{ "B a N a N a" };
	/*
	std::cout << "Enter the first string: " << std::endl;
	std::cin >> str1;
	std::cout << "Enter the second string: " << std::endl;
	std::cin >> str2;
	*/
	auto moved_str1 = remove(str1.begin(), str1.end(), ' ');
	auto moved_str2 = remove(str2.begin(), str2.end(), ' ');

	str1.erase(moved_str1, str1.end());
	str2.erase(moved_str2, str2.end());

	
	for (char& c: str1) {
		c =  tolower(static_cast<unsigned char>(c));
	
	}
	for (char& c : str2) {
		c = tolower(static_cast<unsigned char>(c));

	}
	
	cout << "Here is the result: " << strcmp_case_insensitive(str1, str2) << endl;
	assert(strcmp_case_insensitive(str1, str2) < 0);
	assert(strcmp_case_insensitive(str3, str4) < 0);
	assert(strcmp_case_insensitive(str5, str6) < 0);
}

