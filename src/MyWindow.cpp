#include "MyWindow.h"
#include <iostream>

MyWindow::MyWindow(QWidget *parent) : QWidget(parent) {

    // Set size of the window
    this->setFixedSize(200, 100);

    // Create and position the button
    this->m_button = std::make_unique<QPushButton>("Hello World", this);
    // this->m_button = new QPushButton("Hello World", this);
    this->m_button->setGeometry(20, 10, 80, 30);


    std::cout << "Executing my window! \n";
}
