#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    // Создание объекта приложения Qt
    QApplication a(argc, argv);

    // Создание объекта главного окна
    MainWindow w;

    // Отображение главного окна
    w.show();

    // Запуск главного цикла обработки событий приложения
    return a.exec();
}
