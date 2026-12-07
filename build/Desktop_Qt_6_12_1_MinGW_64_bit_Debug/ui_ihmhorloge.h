/********************************************************************************
** Form generated from reading UI file 'ihmhorloge.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_IHMHORLOGE_H
#define UI_IHMHORLOGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_IHMHorloge
{
public:

    void setupUi(QWidget *IHMHorloge)
    {
        if (IHMHorloge->objectName().isEmpty())
            IHMHorloge->setObjectName("IHMHorloge");
        IHMHorloge->resize(800, 600);

        retranslateUi(IHMHorloge);

        QMetaObject::connectSlotsByName(IHMHorloge);
    } // setupUi

    void retranslateUi(QWidget *IHMHorloge)
    {
        IHMHorloge->setWindowTitle(QCoreApplication::translate("IHMHorloge", "IHMHorloge", nullptr));
    } // retranslateUi

};

namespace Ui {
    class IHMHorloge: public Ui_IHMHorloge {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_IHMHORLOGE_H
