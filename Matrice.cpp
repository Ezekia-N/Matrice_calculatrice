#include "Matrice.h"
#include <iostream>

using namespace std;
Matrice::Matrice(){}
Matrice::Matrice(int row, int col)
{
    this->row = row;
    this->col = col;
    initMatrice();
}
Matrice::~Matrice(){}
void Matrice::initMatrice()
{
    if (matrice.size() > 0)
    {
        for(int i = 0; i<matrice.size(); i++)
        {
            matrice[i].clear();
        }
        matrice.clear();
    }
    matrice.resize(row);
    for(int i=0; i<row; i++)
    {
        matrice[i].resize(col);
    }
}
void Matrice::setMatrice(vector<vector<double>> matrice)
{
    initMatrice();
    this->matrice = matrice;
}
vector<vector<double>> Matrice::getMatrice()
{
    return matrice;
}
void Matrice::setRow(int row)
{
    this->row = row;
}
void Matrice::setColumn(int col)
{
    this->col = col;
}
void Matrice::setOrder(int row, int col)
{
    this->row = row;
    this->col = col;
}
int Matrice::getRow()
{
    return row;
}
int Matrice::getColumn()
{
    return col;
}
void Matrice::printMatrice()
{
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            cout << matrice[i][j] << " "; 
        }
        cout << endl;
    }
    cout << "============" << endl;
}
Matrice Matrice::operator+(const Matrice& autre) const
{
    if (row != autre.row || col != autre.col)
    {
        throw invalid_argument("Erreur de l'ordre différent de matrice");
    }

    Matrice resultat(row, col);

    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            resultat.matrice[i][j] = matrice[i][j] + autre.matrice[i][j];
        }
    }
    return resultat;
}
Matrice Matrice::operator*(const Matrice &autre) const
{

    if (col != autre.row)
    {
        throw invalid_argument("Erreur de l'ordre de la matrice");
    }

    Matrice resultat(row, autre.col);

    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            for(int k = 0; k<col; k++)
            {
                resultat.matrice[i][j] += matrice[i][k] * autre.matrice[k][j];
            }
        }
    }
    return resultat;
}
