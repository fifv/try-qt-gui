#include <QApplication>
// #include <QWidget>
// #include <QPushButton>
#include "MyWindow.h"
// #include <QtCore/QCoreApplication>
// #include <QDebug>
#include <stdio.h>

int main(int argc, char *argv[]) {
    printf("wtf\n");
    auto app = QApplication{argc, argv};
    auto window = MyWindow{};

    window.show();

    return app.exec();
}
