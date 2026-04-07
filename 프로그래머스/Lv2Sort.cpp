//IDEA : 가장 큰 수 문제로, 숫자들을 문자열로 변환하여 두 문자열을 이어붙였을 때 더 큰 값을 가지도록 정렬하는 cmp 함수를 이용하여 구현하였다. 또한, 모든 숫자가 0인 경우에는 "0"을 반환하도록 구현하였다.

#include <string>
#include <vector>
#include <algorithm>

using namespace std;

bool cmp(string a, string b){
    
    return a + b > b + a;
    
}

string solution(vector<int> numbers) {
    string answer = "";
    vector<string> Str;
    
    for(int i = 0; i < numbers.size(); i++){
        Str.push_back(to_string(numbers[i]));
    }
    
    sort(Str.begin(), Str.end(), cmp);
    
    for(int i = 0; i < Str.size(); i++){
        answer += Str[i];
    }
    
    if(answer[0] == '0'){
        return "0";
    }
    
    return answer;
}