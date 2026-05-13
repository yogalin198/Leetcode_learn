









#include <stdio.h>

typedef int STDataType;

typedef struct Stack
{
    STDataType* a;
    int top;
    int capacity;

}ST;




void STinit(ST* pst)
{
    assert(pst);
    pst -> a = NULL;
    pst -> top = 0;
    pst -> capacity = 0;
}



void STDestroy(ST* pst)
{
    assert(pst);
    free(pst -> a);
    pst -> a = NULL;
    pst -> top = 0;
    pst -> capacity = 0;
}




void STPush(ST* pst, STDataType x)
{
    assert(pst);
    if(pst -> capacity == pst -> top)
    {
        int newcapacity = pst -> capacity == 0 ? 4 : pst -> capacity * 2;
        STDataType* tmp = (STDataType*)realloc(pst -> a,newcapacity * sizeof(STDataType));
        if(tmp ==NULL)
        {
            perror("realloc fail");
            return;
        }
        pst -> a = tmp;
        pst -> capacity = newcapacity;
    }
}