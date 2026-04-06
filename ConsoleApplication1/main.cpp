int main() {
	ToolManager mySession;
	int choice = 0;

	while (choice != 3) {
		std::cout << "\n1. Add New Task\n2. View All Tasks\n3. Exit\nSelect: ";
		std::cin >> choice
		std::cin.ignore(); // Essential to clear the buffer for getline

		if (choice == 1) {
			std::string d;
			std::cout << "What needs to be done?";
			std::getline(std::cin, d);
			mySession.addTask(d);
			std::cout << "Task saved to file!\n";
		}
		else if (choice == 2) {
			mySession.showTasks();
		}
	}
	return 0;
}