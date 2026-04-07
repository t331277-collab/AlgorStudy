//IDEA : 소수 찾기 문제로, 주어진 숫자들을 이용하여 만들 수 있는 모든 조합을 set에 저장한 후, IsPrime 함수를 이용하여 소수인지 확인하여 소수의 개수를 반환하도록 구현하였다.

#include <string>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;
bool IsPrime(int n){
    if(n <= 1) return false;
    
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0) return false;
    }
    
    return true;
}

int solution(string numbers) {
    int answer = 0;
    set<int> unique_num;
    
    sort(numbers.begin(), numbers.end());
    
    do{
        for(int i = 1; i <= numbers.size(); i++){
            string temp = numbers.substr(0, i);
            unique_num.insert(stoi(temp));
        }
    } while(next_permutation(numbers.begin(), numbers.end()));
    
    for(int it : unique_num){
        if(IsPrime(it)){
            answer++;
        }
    }
    
    return answer;
}