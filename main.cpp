#include "mainwindow.h"

#include <QApplication>
#include <QLocale>
#include <QLabel>
#include <QWidget>
#include <QTranslator>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    QTranslator translator;
    const QStringList uiLanguages = QLocale::system().uiLanguages();
    for (const QString &locale : uiLanguages) {
        const QString baseName = "HelloWorldForm_" + QLocale(locale).name();
        if (translator.load(":/i18n/" + baseName)) {
            a.installTranslator(&translator);
            break;
        }
    }
    //MainWindow w;
    //w.show();

    QWidget win;
    win.setWindowTitle("Hello");
    win.resize(400,300);

    QLabel *label = new QLabel("Hello World", &win);
    label->setAlignment(Qt::AlignCenter);
    label->setGeometry(50,50,300,100);


    win.show();
    return a.exec();
}
