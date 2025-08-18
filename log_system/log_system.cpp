#include <queue>
#include <string>
#include <mutex>//互斥锁	
#include <condition_variable>//条件变量
#include <thread>//后台记录
#include <fstream>//文件流
#include <atomic>//原子变量保证线程安全
#include <sstream>//格式化字符串
#include <vector>
#include <stdexcept>//异常处理
using namespace std;

template<typename T>
//将单个参数转化为字符串的辅助函数
string to_string_helper(T&& arg) {
	ostringstream oss;
	oss << forward<T>(arg);
	return oss.str();
}

class LogQueue {

};

class Logger {

};

int main() {

	return 0;
}