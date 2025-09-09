#pragma once
#include <iostream>
#include <string>

namespace ConsoleInput {

	//	“ü—Íˆ—
	char GetChar() {
		return std::cin.get();
	}

	//	“ü—Í‚³‚ê‚½’l‚ğó‚¯æ‚é
	std::string GetString() {
		std::string input;
		std::getline(std::cin, input);
		return input;
	}
};