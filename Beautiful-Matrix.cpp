#include <iostream>

int main() {

    int x[5][5];
    int pi,pj;
    for (int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            std::cin>>x[i][j];
        }
    }
    for (int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            if (x[i][j]==1){
                    pi=i+1;
                    pj=j+1;
                    break;
            }

        }
    }
     std::cout << abs(pi - 3) + abs(pj - 3);



    return 0;
}
