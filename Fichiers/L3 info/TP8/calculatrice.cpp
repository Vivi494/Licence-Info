#include <QtWidgets>
#include "calcul.hpp"
int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    calcul calcul;
    calcul.resize(450, 550);
    calcul.setWindowTitle("Calculatrice");
    calcul.show();
    return app.exec();
}
