#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

void add(int *pt1,int *pt2 )
{
     int add=*pt1+*pt2;
     int sub=abs(*pt1-*pt2);
     cout<<add<<endl;
     cout<<sub;
     
}
int main() {

  int a,b;
  cin>>a>>b;
  int *ptr1 =&a;
  int *ptr2=&b;
  add(ptr1,ptr2);
  
  
     
    return 0;
}
