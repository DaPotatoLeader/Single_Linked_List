#include<iostream>
#include "singleLinkedList.h"

using std::cout;
using std::endl;

int main() {
	singleLinkedList<int> list1;
	list1.print();
	singleLinkedList<char> list2('a');
	list2.print();
	return 0;
}