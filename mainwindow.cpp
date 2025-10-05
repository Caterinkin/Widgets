#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Инициализация RadioButton (текст уже установлен в UI, но на всякий случай)
    ui->radioButton->setText("Первая опция");
    ui->radioButton_2->setText("Вторая опция");
    ui->radioButton->setChecked(true);

    // Заполнение ComboBox элементами
    ui->comboBox->clear(); // Очищаем на случай если в UI уже были элементы
    for (int i = 1; i <= 10; i++) {
        ui->comboBox->addItem("Элемент " + QString::number(i));
    }
    ui->comboBox->setCurrentIndex(0);

    // Настройка кнопки (текст и Toggle режим уже установлены в UI)
    ui->pushButton->setText("Увеличить прогресс на 10%");
    ui->pushButton->setCheckable(true);

    // Настройка ProgressBar
    ui->progressBar->setMinimum(0);
    ui->progressBar->setMaximum(100);
    ui->progressBar->setValue(0);
    ui->progressBar->setFormat("Прогресс: %p%");

    // Настройка статусной строки
    statusBar()->showMessage("Готово к работе. Нажмите кнопку для увеличения прогресса");

    qDebug() << "Приложение инициализировано успешно";
    qDebug() << "Прогресс-бар настроен: min=" << ui->progressBar->minimum()
             << ", max=" << ui->progressBar->maximum()
             << ", current=" << ui->progressBar->value();
}

MainWindow::~MainWindow()
{
    delete ui;
    qDebug() << "Приложение закрыто";
}

void MainWindow::on_pushButton_clicked()
{
    // Вывод информации о состоянии кнопки
    qDebug() << "Кнопка нажата. Состояние:" << (ui->pushButton->isChecked() ? "нажата" : "отжата");

    // Получение текущего значения прогресс-бара
    int currentValue = ui->progressBar->value();
    qDebug() << "Текущее значение прогресс-бара:" << currentValue << "%";

    // Вывод информации о выбранной радио-кнопке
    if (ui->radioButton->isChecked()) {
        qDebug() << "Выбрана опция: Первая опция";
    } else {
        qDebug() << "Выбрана опция: Вторая опция";
    }

    // Вывод информации о выбранном элементе комбо-бокса
    qDebug() << "Выбранный элемент:" << ui->comboBox->currentText();

    // Логика изменения прогресс-бара
    int newValue = currentValue + 10;

    // Проверка, не превысило ли новое значение максимальное
    if (newValue > ui->progressBar->maximum()) {
        newValue = 0;
        qDebug() << "Прогресс превысил 100%, сбрасываю на 0%";
        statusBar()->showMessage("Прогресс сброшен на 0%");
    } else {
        statusBar()->showMessage("Прогресс увеличен до " + QString::number(newValue) + "%");
    }

    // Установка нового значения прогресс-бара
    ui->progressBar->setValue(newValue);

    // Вывод информации о новом значении
    qDebug() << "Новое значение прогресс-бара:" << newValue << "%";

    qDebug() << "----------------------------------------";
}
