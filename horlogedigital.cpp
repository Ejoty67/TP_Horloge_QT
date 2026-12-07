
#include "horlogedigital.h"
#include <QString>
#include <QDebug>

HorlogeDigitale::HorlogeDigitale(QWidget *parent)
    : QLCDNumber(parent)
{
    m_valeur = 0;

    m_timer = new QTimer(this);

    connect(m_timer, SIGNAL(timeout()), this, SLOT(tic()));

#if QT_VERSION >= 0x050000
    setDigitCount(8);
#else
    setNumDigits(8);
#endif

    setSegmentStyle(QLCDNumber::Filled);
    setFixedSize(width() * 1.5, height() * 1.5);

    update();
}

HorlogeDigitale::~HorlogeDigitale()
{
    qDebug() << "~HorlogeDigitale()";
}

long HorlogeDigitale::getHeure()
{
    return (m_valeur / 3600) % 24;
}

long HorlogeDigitale::getMinute()
{
    return (m_valeur / 60) % 60;
}

long HorlogeDigitale::getSeconde()
{
    return m_valeur % 60;
}

void HorlogeDigitale::fixer(int h, int m, int s)
{
    m_valeur = h * 3600 + m * 60 + s;
    update();
}

void HorlogeDigitale::update()
{
    QString heure, minute, seconde;

    heure = QString("%1").arg(getHeure(), 2, 10, QChar('0'));
    minute = QString("%1").arg(getMinute(), 2, 10, QChar('0'));
    seconde = QString("%1").arg(getSeconde(), 2, 10, QChar('0'));

    QString texte = heure + ":" + minute + ":" + seconde;

    display(texte);
}

void HorlogeDigitale::tic()
{
    static int compteur = 0;

    compteur++;

    if (compteur >= 10)
    {
        m_valeur++;
        compteur = 0;
    }

    update();
}

void HorlogeDigitale::demarrer(int top)
{
    qDebug() << "HorlogeDigitale::demarrer()";
    m_timer->start(top);
}

void HorlogeDigitale::arreter()
{
    m_timer->stop();
    qDebug() << "HorlogeDigitale::arreter()";
}
