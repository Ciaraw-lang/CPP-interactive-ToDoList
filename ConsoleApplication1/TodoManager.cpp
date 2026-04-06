// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <iomanip>
#include <ctime>

// 1. Task MUST be defined before ToDoManager uses it
struct Task {
	std::string description;
	bool isDone;
	std::string timestamp;
};

class TodoManager {
private:
	std::vector<Task> tasks;
	const std::string filename = "todo_data.txt";

	// Helper to get current time as a string
	std::string getCurrentTime() {
		time_t now = time(0);
		char* dt = ctime(&now);
		std::string s(dt);
		return s.substr(0, s.length() - 1); // Remove the newline character
	}

public:
	void addTask(std::string desc) {
		tasks.push_back({desc, false, getCurrentTime() });
		saveToFile();
	}

	void showTasks() {
		std::cout << "\n" << std::setw(5) << "ID" << std::setw(20) << "TASK"
			<< std::setw(15) << "STATUS" << " CREATED AT" << std::endl;
		std::cout << "-----------------------------------------------------\n";

		for (int i = 0; i < tasks.size(); ++i) {
			std::cout << std::setw(5) << i + 1
				<< std::setw(20) << tasks[i].description
				<< std::setw(15) << (tasks[i].isDone ? "[DONE]" : "[PENDING]")
				<< " " << tasks[i].timestamp << std::endl;
		}
	}

	void saveToFile() {
		std::ofstream file(filename);
		for (const auto& t : tasks) {
			// Using '|' as a separator so spaces in descriptions don't break the file
			file << t.description << "|" << t.isDone << "|" << t.timestamp << "\n";
		}
	}
};