/*
#include <stdio.h>
#include <stdlib.h>

typedef struct Node* nodePointer;

typedef struct Node {
	int data;
	float coef;
	int expon;
	nodePointer link;
} Node;


int main(void)
{
	nodePointer a = (nodePointer)malloc(sizeof(Node));
	nodePointer b = (nodePointer)malloc(sizeof(Node));
	nodePointer c = (nodePointer)malloc(sizeof(Node));

	a->data = 5;
	b->data = 8;
	c->data = 12;

	a->link = b;
	b->link = c;
	c->link = NULL;

	for (nodePointer p = a; p != NULL; p = p->link)   //p = p->link해야 다음으로 넘어감
	{
		printf("%d ", p->data);
	}

	free(a);
	free(b);
	free(c);

	return 0;
}

int main(void)
{
	nodePointer a = (nodePointer)malloc(sizeof(Node));
	nodePointer b = (nodePointer)malloc(sizeof(*b));

	a->expon = 2;
	a->coef = 3.0;

	b->expon = 1;
	b->coef = 5.0;

	a->link = b;
	b->link = NULL;

	printf("%.1lfx^%d %.1lfx^%d", a->coef, a->expon, b->coef, b->expon);
	
	free(a);
	free(b);
}*/

/*
void changeData(nodePointer p, int newValue)   // “a 자체를 보낸 건 아니지만, a가 들고 있던 주소를 보냈기 때문에 같은 실제 대상을 건드리게 된다
{
	p->data = newValue;
}

int main(void)
{
	nodePointer a = (nodePointer)malloc(sizeof(*a));

	a->data = 100;
	changeData(a, 999);     //a에 들어있던 주소값이 p로 복사됨
	                        //a, p 둘다 같은 노드를 가르킴 -> p->data = 999; 하면 원본 노드가 바뀜

	printf("%d", a->data);  //예상 : p라는 포인터로 인자를 줬으니까 p에 저장되면 그대로 가져오지 않을까? call by reference

	                        //실제 : call by value인데 그 값이 주소값인 것. 함수 호출 할 때 a자체가 넘어가는게 아니라 a에 들어있는 주소값이 넘어감
	free(a);
}*/

//값에 의한 호출은 함수를 호출할 때, 
//인수로 사용된 변수의 값(value)만 복사해서 
//함수에게 전달하는 방식입니다.

//참조에 의한 호출은 변수의 값이 아닌, 
//그 값이 저장된 메모리의 주소(address) 자체를 
//함수에게 알려주는 방식입니다.


/*
call by reference가 되려면
&num을 인자로 주고 int *num1로 받아야됨 
*/


/*
#include <stdio.h>
#include <stdlib.h>

typedef struct Node* nodePointer;

typedef struct Node {
	int data;
	nodePointer link;
} Node;

int main() {
	Node* a;  //Node* a는 구조체를 가르키는 포인터 -> 별명을 사용안하면 struct Node* a; 이런식으로 해야함
         	
	          //또한 a는 어떤 구조체도 가르키지 않는 포인터이므로 동적할당해야함 
	a.data = 10;
	a.link = NULL;  // a는 Node라는 구조체의 nodePointer라는 이름의 포인터타입이므로 a->data or (*a).data이런식으로 해줘야함

	printf("%d\n", a.data);

	return 0;
}*/



/*
int main(void)
{
	nodePointer head = NULL;  //head가 아무것도 안가르키는 포인터라 오류
	nodePointer a = (nodePointer)malloc(sizeof(Node));
	nodePointer b = (nodePointer)malloc(sizeof(Node));

	if (a == NULL | b == NULL)
	{
		free(a);
		free(b);
		return -1;
	}



	a->data = 11;
	b->data = 22;

	head->link = a;
	a->link = b;
	b->link = NULL;

	printf("%d %d", head->link->data, head->link->link->data);

	free(a);
	free(b);

	return 0;
	
}

//피드백
int main(void)
{
	nodePointer head = NULL;  
	nodePointer a = (nodePointer)malloc(sizeof(Node));
	nodePointer b = (nodePointer)malloc(sizeof(Node));

	if (a == NULL | b == NULL)
	{
		free(a);
		free(b);
		return -1;
	}

	head = a; // head가 a를 가르킴

	a->data = 11;
	b->data = 22;

	a->link = b;
	b->link = NULL;

	printf("%d %d", head->data, head->link->data);

	free(a);
	free(b);

	return 0;

}*/

#include <stdio.h>
#include <stdlib.h>
#define SWAP(a, b) {nodePointer t; t = a; a = b; b = t;}

typedef struct Node* nodePointer;

typedef struct Node
{
	int x;
	int y;

} Node;

int main(void)
{
	int n;
	scanf("%d", &n);
	printf("\n");

	// nodePointer ptrArr[n];  // 포인터 배열, VLA이 적용이 안됨


	for (int i = 0; i < n; i++)
	{
		nodePointer* ptrArr[i] = (nodePointer*)malloc(n * sizeof(nodePointer));

		scanf("%d %d", &ptrArr[i]->x, &ptrArr[i]->y);
	}

	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (ptrArr[j]->x > ptrArr[i]->x)
			{
				SWAP(ptrArr[j], ptrArr[i]);
			}
			else if (ptrArr[j]->x == ptrArr[i]->x && ptrArr[j]->y > ptrArr[i]->y)
			{
				SWAP(ptrArr[j], ptrArr[i]);
			}
		}
	}

	for (int k = 0; k < n; k++)
	{
		printf("%d %d", ptrArr[k]->x, ptrArr[k]->y);
	}

	for (int m = 0; m < n; m++)
	{
		free(ptrArr[m]);
	}
	return 0;
}