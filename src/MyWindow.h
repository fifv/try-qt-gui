#ifndef MYWINDOW_H
#define MYWINDOW_H

#include <QWidget>
#include <QPushButton>

class MyWindow : public QWidget {
    Q_OBJECT
  public:
    explicit MyWindow(QWidget *parent = 0);

  private:
    std::unique_ptr<QPushButton> m_button;
    // QPushButton* m_button;
};

#endif // MYWINDOW_H
