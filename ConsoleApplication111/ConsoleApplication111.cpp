#include <iostream>
#include "Queue.h"
using namespace std;
void concat(char* str1, char* str2) {
	int i = 0;
	Queue q(200);
	while (str1[i] != '\0') {
		q.enqueue(str1[i]);
		i++;
	}
	int j = 0;
	while (str2[j] != '\0') {
		q.enqueue(str2[j]);
		j++;
	}
	int x;
	for ( x = 0; x < i + j; x++) {
		str1[x] = q.dequeue();
	}
	str1[x] = '\0';
}




int main(){
	char str1[100];
	char str2[100];

	cout << "Enter string 1: ";
	cin >> str1;
	cout << "Enter string 2: ";
	cin >> str2;

	concat(str1, str2);
	cout << str1;
}


