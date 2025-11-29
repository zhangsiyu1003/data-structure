#define _CRT_SECURE_NO_WARNINGS 1

#include"BinaryTree.h"

void BTreeTest() {
	char a[] = "ABD##E#H##CF##G##";

	int i = 0;

	BTNode* BinaryTree = BinaryTreeCreate(a, sizeof(a)/sizeof(a[0]), &i);
	
	printf("%d\n", BinaryTreeSize(BinaryTree));

	printf("%d\n",BinaryTreeLeafSize(BinaryTree));

	printf("%d\n", BinaryTreeLevelKSize(BinaryTree, 3));

	BTNode* find = BinaryTreeFind(BinaryTree, 'C');
	if (find) {
		printf("%c\n", find->_data);
	}
	else {
		printf("ц╩спур╣╫");
	}

	BinaryTreePrevOrder(BinaryTree);
	printf("\n");

	BinaryTreeInOrder(BinaryTree);
	printf("\n");

	BinaryTreePostOrder(BinaryTree);
	printf("\n");

	BinaryTreeDestory(&BinaryTree);
}

int main() {
	BTreeTest();
	return 0;
}