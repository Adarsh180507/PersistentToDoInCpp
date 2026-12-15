#include "Task.hpp"
#include <iostream>
#include <vector>
int main(){
	std::vector<Task> list;
	bool CloseProgram = false;
	while(!CloseProgram){
		std::cout << "Press 1 for Viewing Your tasks" << std::endl;
		std::cout << "Press 2 for adding a task" << std::endl;
		std::cout << "Press 3 for Exiting the program" << std::endl;
		int input;
		std::cin >> input;
		std::cin.ignore();
		if(input == 1){
			int k = 1;
			if(list.size()==0) std::cout << "No Task given yet"<< std::endl;
			for(const Task& i : list)
			{
				std::cout << k << ". " << i.getContent() << " due until "<< i.getDeadline() << "  ";
				std::cout << (i.getIsCompleted() ? "[X]" : "[]") << std::endl;
				k++;
			}
			if(list.size()!=0){
				std::cout << "Press 1 if you want to mark a task as completed." << std::endl;

				std::cout << "Press 2 if you want to delete a task" << std::endl;
				std::cout << "Press 3 if you want to go back" << std::endl;
				int input2;
				std::cin >> input2;
				std::cin.ignore();
				if(input2 == 3) continue;
				std::cout << "Enter the number of the task:" <<std::endl;
				int input3;
				std::cin >> input3;
				std::cin.ignore();
				if(input3 < 1 || input3 > list.size()) continue;
				if(input2 == 1){
					list[input3-1].setIsCompleted(true);	
				}else if(input2 == 2){
					list.erase(list.begin() + input3 - 1);
				}
				else {
				std::cout << "Invalid Option" << std::endl;
				}
			}
		}
		else if(input == 3){
			CloseProgram = true;
		}
		else if(input == 2){
			std::cout << "Enter the task content : " << std::endl;
			std::string material;
			std::getline(std::cin,material);
			std::cout << "Enter the task deadline : " << std::endl;
			std::string Deadline;
			std::getline(std::cin,Deadline);
			list.emplace_back(material,Deadline,false);
		}
	}
	return 0;
}

