#pragma once
#include <iostream>
#include <string>
class Task {
	private:
		std::string content;
		std::string deadline;
		bool isCompleted;
	public:
		Task(const std::string& content,const std::string& deadline,bool isCompleted=false): content(content),deadline(deadline),isCompleted(isCompleted) {
		}
		std::string getContent() const {
			return content;
		}
		void setContent(const std::string& content){
			this->content=content;
		}
		std::string getDeadline() const {
			return deadline;
		}
		void setDeadline(const std::string& Deadline){
			deadline = Deadline;
		}
		void setIsCompleted(bool isCompleted){
			this->isCompleted = isCompleted;
		}
		bool getIsCompleted() const {
			return isCompleted;
		}
};


