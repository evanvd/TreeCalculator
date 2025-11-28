#include <stdio.h>
#include <stdlib.h>
#include "Computing.h"

const char* s = "10*(30+20*10)+13$";

int GetG()
{
    int val = GetE();
    if(*s != '$')
    {
        abort();
    }
    return val;
}

int GetN()
{
    int val = 0;
    while('0' <= *s && *s <= '9')
    {
        val = val*10 + (*s -'0');
        s++;
    }
    return val;
}

int GetE()
{
    int val = GetT();
    while (*s == '+' || *s =='-')
    {
        int op = *s;
        s++;
        int val2 = GetT();

        if (op == '+')
        {
            val += val2;
        }
        else
        {
            val -= val2; 
        }
    }
    return val;
}

int GetT()
{
    int val = GetP();
    while (*s == '*' || *s =='/')
    {
        int op = *s;
        s++;
        int val2 = GetP();
        if (op == '*')
        {
            val = val2 * val;
        }
        else
        {
            val = val2 / val; 
        }
    }
    return val;
}
int GetP()
{
    if(*s == '(')
    {
        s++;
        int val = GetE();
        s++;
        return val;
    }
    else
    {
        return GetN();
    }
}