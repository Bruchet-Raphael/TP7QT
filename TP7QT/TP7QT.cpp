#include "TP7QT.h"

TP7QT::TP7QT(QWidget* parent)
    : QMainWindow(parent), maPile(nullptr) {
    ui.setupUi(this);

    connect(ui.creatTabButton, &QPushButton::clicked, this, &TP7QT::creerPile);
    connect(ui.PileButton, &QPushButton::clicked, this, &TP7QT::empilerValeur);
    connect(ui.DepileButton, &QPushButton::clicked, this, &TP7QT::depilerValeur);
}


TP7QT::~TP7QT() {
    delete maPile;
}

void TP7QT::empilerValeur() {
    bool ok;
    int val = ui.valPile->text().toInt(&ok);
    if (!maPile) {
        ui.valDepile->setText("Pile non creee !");
        return;
    }
    if (ok) {
        if (!maPile->pleine()) {
            maPile->empile(val);
            ui.valDepile->setText("Empile : " + QString::number(val));
            ui.valPile->clear();
        }
        else {
            ui.valDepile->setText("Pile pleine !");
        }
    }
    else {
        ui.valDepile->setText("Valeur invalide !");
    }
}

void TP7QT::depilerValeur() {
    if (!maPile) {
        ui.valDepile->setText("Pile non creee !");
        return;
    }
    if (!maPile->vide()) {
        int val = maPile->depile();
        ui.valDepile->setText("Depile : " + QString::number(val));
    }
    else {
        ui.valDepile->setText("Pile vide !");
    }
}

void TP7QT::creerPile() {
    bool ok;
    int taille = ui.tTab->text().toInt(&ok);
    if (ok && taille > 0) {
        delete maPile;
        maPile = new pile_entier(taille);
        ui.valDepile->setText("Pile créée avec taille : " + QString::number(taille));
        ui.tTab->clear();
    }
    else {
        ui.valDepile->setText("Taille invalide !");
    }
}
