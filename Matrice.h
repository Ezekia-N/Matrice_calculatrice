#include<vector>
using namespace std;

class Matrice
{
    private:
        int row, col;

    public:
        vector<vector<double>> matrice;

        Matrice();
        Matrice(int row, int col);
        void initMatrice();
        ~Matrice();
        void setMatrice(vector<vector<double>> matrice);
        vector<vector<double>> getMatrice();
        void setRow(int row);
        void setColumn(int col);
        int getRow();
        int getColumn();
        void printMatrice();
        void setOrder(int row, int col);
        Matrice operator+(const Matrice& autre) const;
        Matrice operator*(const Matrice& autre) const;
};
