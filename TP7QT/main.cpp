#include <QtWidgets/QApplication>
#include "TP7QT.h"

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    TP7QT window;
    window.show();
    return app.exec();
}