#include <iostream>  
#include <fstream> 
#include <mutex>  
#include <thread>  
#include <Windows.h>  
#include <string> 

using namespace std;  

mutex m;  

void writelog() {  
   m.lock();  
   ofstream logFile("log.txt", ios::app); 
   for (int i = 0; i < 10; ++i) {  
       logFile << " Hello world\n";  
   }  
   logFile.close();   
   m.unlock();  
}  

void writelog2() {
	m.lock();
	ofstream logFile("log.txt", ios::app);
	for (int i = 0; i < 10; ++i) {
		logFile << " World Hello\n";
	}
	logFile.close();
	m.unlock();
}

void readlog() {
	m.lock();
	ifstream logFile("log.txt");
	string line;
	while (getline(logFile, line)) {
		cout << line << endl;
	}
	logFile.close();
	m.unlock();
}



int main() {  
   thread t1(writelog);  
   thread t2(writelog2);  
   thread t3(readlog);
   t1.join();  
   t2.join();  
   t3.join();


   cout << "end";

   return 0;  
}


// Сделано только первое задание, непонимаю как сделать 2ое. 
// В будуещем разберусь и буду выполнять и вторую половину заданий также.