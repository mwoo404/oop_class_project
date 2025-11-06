#include<iostream>
#include<string>
#include<vector>
#include<regex>
#include<limits>

class Account {
private:
	std::string bankName_;
	std::string ownerName_;
	std::string accountNumber_; // ###-###-######(숫자12개, - 2개)	
	long long balence_;
	std::string linkedCardNumber_;
	std::vector<std::string> transactionIds_;

	static bool isValidAccountNumber(const std::string& acc) { // 계좌번호 유효성 검사
		static const std::regex re(R"(^\d{3}-\d{3}-\d{6}$)");
		return std::regex_match(acc, re);
	}
	static bool willAddOverflow(long long a, long long b) { // 계좌 잔액 더하기 longlong 범위 초과 검사
		const long long mx = std::numeric_limits<long long>::max();
		return (b > 0) && (a > mx - b);
	}

public:

};





int main() {
		
}