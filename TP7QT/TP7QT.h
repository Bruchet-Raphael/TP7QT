#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_TP7QT.h"
#include "Pile.h"

class TP7QT : public QMainWindow {
    Q_OBJECT

public:
    TP7QT(QWidget* parent = nullptr);
    ~TP7QT();

private:
    Ui::TP7QTClass ui;
    pile_entier* maPile;

private slots:
    void empilerValeur();
    void depilerValeur();
    void creerPile();
};