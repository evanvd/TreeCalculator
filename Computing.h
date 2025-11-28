int GetG();
int GetE();
int GetP();
int GetN();
int GetT();

#define SYNTAX_ERROR()          \
if(iteration == 0)              \
{                               \
    printf("SYNTAX ERROR", __LINE__, __func__);                                \
}                               \
