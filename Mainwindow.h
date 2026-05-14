#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QDoubleSpinBox>
#include "Matrice.h"
#include <vector>

using namespace std;

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    void makeMatriceDesign();
    Matrice getMatriceFromSpinBox() const;
    void printMatriceOnSpinBox();
    ~MainWindow() override;

private slots:
    void on_applyButton_clicked();
    void on_plusButton_clicked();
    void on_timeButton_clicked();
    void on_equalButton_clicked();
    void on_clearButton_clicked();

private:
    Ui::MainWindow *ui;
    vector<vector<QDoubleSpinBox*>> spinMatrice;
    int rowMatrice, colMatrice;
    Matrice m, currentMatrice;
    char operateur;
};
#endif // MAINWINDOW_H
