#include "Mainwindow.h"
#include "./ui_Mainwindow.h"
#include <iostream>
#include <limits>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    m = Matrice();
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Input of the order of the matrix
void MainWindow::on_applyButton_clicked()
{
    rowMatrice = ui->lineNumber->value();
    colMatrice = ui->colNumber->value();
    m.setOrder(rowMatrice, colMatrice);
    m.initMatrice();
    makeMatriceDesign();
}

// Construct the matrix by spinBox
void MainWindow::makeMatriceDesign()
{
    if (!spinMatrice.empty())
    {
        for(int i = 0; i < spinMatrice.size(); i++)
        {
            for(int j = 0; j < spinMatrice[i].size(); j++)
            {
                ui->matriceContainer->removeWidget(spinMatrice[i][j]);
                delete spinMatrice[i][j];
            }
            spinMatrice[i].clear();
        }
        spinMatrice.clear();
    }

    spinMatrice.resize(rowMatrice);
    for(int i = 0; i < rowMatrice; i++)
    {
        spinMatrice[i].resize(colMatrice);
    }

    for(int i = 0; i < rowMatrice; i++)
    {
        for(int j = 0; j < colMatrice; j++)
        {
            spinMatrice[i][j] = new QDoubleSpinBox(this);
            spinMatrice[i][j]->setMinimum(std::numeric_limits<double>::lowest());
            spinMatrice[i][j]->setMaximum(std::numeric_limits<double>::max());
            m.matrice[i][j] = spinMatrice[i][j]->value();
            ui->matriceContainer->addWidget(spinMatrice[i][j], i, j);
        }
    }
}

// Get the value of each cell of matrix
Matrice MainWindow::getMatriceFromSpinBox() const
{
    Matrice matrice = Matrice();
    matrice.setOrder(rowMatrice, colMatrice);
    matrice.initMatrice();

    for(int i = 0; i < rowMatrice; i++)
    {
        for(int j = 0; j < colMatrice; j++)
        {
            matrice.matrice[i][j] = spinMatrice[i][j]->value();
        }
    }
    return matrice;
}

// Print the value of the matrix
void MainWindow::printMatriceOnSpinBox()
{
    for(int i = 0; i < rowMatrice; i++)
    {
        for(int j = 0; j < colMatrice; j++)
        {
            spinMatrice[i][j]->setValue(m.matrice[i][j]);
        }
    }
}

// addition slot
void MainWindow::on_plusButton_clicked()
{
    operateur = '\0';
    operateur = '+';
    m = getMatriceFromSpinBox();
}

// multiplication slot
void MainWindow::on_timeButton_clicked()
{
    operateur = '\0';
    operateur = '*';
    m = getMatriceFromSpinBox();
    bool isNull = true;
    for(int i = 0; i < rowMatrice; i++)
    {
        for(int j = 0; j < colMatrice; j++)
        {
            if (m.matrice[i][j] != 0)
            {
                isNull = false;
                break;
            }
            else
            {
                if (i == j) m.matrice[i][j] = 1;
            }
        }
        if (isNull == false) break;
    }
}

// equal slot
void MainWindow::on_equalButton_clicked()
{
    switch (operateur)
    {
        case '+':
            m = m + getMatriceFromSpinBox();
            break;
        case '*':
            m = m * getMatriceFromSpinBox();
            break;
        default:
            break;
    }
    printMatriceOnSpinBox();
}

// clear slot
void MainWindow::on_clearButton_clicked()
{
    m.initMatrice();
    for(int i = 0; i < rowMatrice; i++)
    {
        for(int j = 0; j < colMatrice; j++)
        {
            m.matrice[i][j] = 0;
            spinMatrice[i][j]->setValue(m.matrice[i][j]);
        }
    }
}

