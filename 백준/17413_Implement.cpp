//IDEA : 구현 문제 단어 뒤집기 문제로, 문자열을 한 글자씩 읽어가며 단어를 뒤집는 Print 함수를 이용하여 구현하였다. 단어 사이의 공백과 태그(<>)는 그대로 출력하도록 구현하였다.

#include <iostream>
#include <string>

using namespace std;

int Print(int start, string Voca) {
    string S = "";

    if(Voca[start] == ' ') {
        cout << ' ';
        return start + 1;
	}

    while (start < Voca.length() && Voca[start] != ' ' && Voca[start] != '<') {
        S += Voca[start];
        start++;
    }

    for (int i = 0; i < S.length(); i++) {
        cout << S[S.length() - i - 1];
    }

    

    return start;
}

int main(void) {
    string Voca;

    getline(cin, Voca);

    int start = 0;
    bool IsOkay = false;

    while (start < Voca.length()) {
        if (Voca[start] == '<') {
			cout << '<';
            start++;
            IsOkay = true;
            continue;
        }
        if (Voca[start] == '>') {
            cout << '>';
            start++;
            IsOkay = false;
            continue;
        }

        if (IsOkay) {
            cout << Voca[start];
            start++;
        }
        else {
            start = Print(start, Voca);

        }

        

    }

    return 0;

}