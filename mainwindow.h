#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

// Пространство имен для автоматически сгенерированного класса из UI формы
QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT  // Макрос MOC (Meta-Object Compiler) для работы сигналов и слотов

public:
    // Конструктор главного окна
    MainWindow(QWidget *parent = nullptr);

    // Деструктор для освобождения ресурсов
    ~MainWindow();

private slots:
    // Слот для обработки нажатия на кнопку
    // Этот слот автоматически подключится к сигналу clicked() кнопки
    // благодаря специальному имени on_ИмяОбъекта_сигнал()
    void on_pushButton_clicked();

private:
    // Указатель на объект пользовательского интерфейса
    // Создается автоматически из mainwindow.ui
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
