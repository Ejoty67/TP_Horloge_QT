
#ifndef HORLOGEDIGITALE_H
#define HORLOGEDIGITALE_H

#include <qglobal.h>

#if QT_VERSION >= 0x050100
#include <QtWidgets/QLCDNumber>
#else
#include <QtGui/QLCDNumber>
#endif

#include <QTimer>

// Réglage au dixième de seconde
#define PERIODE 100

class HorlogeDigitale : public QLCDNumber
{
    Q_OBJECT

public:
    explicit HorlogeDigitale(QWidget *parent = nullptr);
    ~HorlogeDigitale();

    long getMinute();
    long getHeure();
    long getSeconde();

    void fixer(int h, int m, int s);

private:
    QTimer *m_timer;
    long m_valeur;

private slots:
    void tic();

public slots:
    void update();
    void demarrer(int top = PERIODE);
    void arreter();
};

#endif // HORLOGEDIGITALE_H
