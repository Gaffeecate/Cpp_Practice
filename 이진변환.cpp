//#define _CRT_SECURE_NO_WARNINGS 
//#include <iostream>
//#include <cstring> 
//#include <queue> 
//#include <string>
//#include <vector>
//
//using namespace std;
//
//string st = "110010101001";
//vector<int> solution(string s);
//int toLength(string st);
//string toBinary(int n);
//int cnt = 0;
//string result;
//int charCnt = 0;
//
//int main()
//{
//    solution(st);
//    return 0L;
//}
//
//vector<int> solution(string s) {
//    result = ' ';
//    int binaryLength = 0;
//    charCnt = 0;
//    cnt = 0;
//    string ct;
//    while (true) {
//        cnt++;
//        if (cnt == 1) {
//            binaryLength = toLength(s);
//        }
//        else {
//            binaryLength = toLength(ct);
//        }
//        ct = toBinary(binaryLength);
//        if (ct == "1") break;  // 큰따옴표
//    }
//    return { cnt, charCnt };
//}
//
//int toLength(string st) {
//    string answer = "";
//    for (char c : st) {
//        if (c == '1') {
//            answer += c;
//        }
//        else {
//            charCnt++;
//        }
//    }
//    int strLength = answer.length();
//    return strLength;
//}
//
//string toBinary(int n)  // 0이 제거 된 수의 길이가 들어오면, 다시 
//{
//    result = "";  // 초기화
//    while (n > 0) {
//        result = (char)('0' + n % 2) + result;
//        n /= 2;
//    }
//    return result;
//}