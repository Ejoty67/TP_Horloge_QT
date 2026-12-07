
#include "ihmhorloge.h"
#include "horlogedigital.h"
#include <QDebug>
#include <QVBoxLayout>
#include <QTimeEdit>
#include <QPushButton>
#include <QAction>
#include <QKeySequence>

IHMHorloge::IHMHorloge(QWidget *parent)
    : QWidget(parent)
{
    // Création des widgets
    horloge = new HorlogeDigitale(this);

    editionHeure = new QTimeEdit(QTime::currentTime(), this);
    editionHeure->setDisplayFormat("HH:mm:ss");

    boutonReglage = new QPushButton("Régler", this);
    boutonReglage->setDefault(true);

    // Action quitter
    QAction *actionQuitter = new QAction("&Quitter", this);
    actionQuitter->setShortcut(QKeySequence(QKeySequence::Quit));
    addAction(actionQuitter);

    // Positionnement
    QVBoxLayout *layoutPrincipal = new QVBoxLayout;

    layoutPrincipal->addWidget(horloge);
    layoutPrincipal->addWidget(editionHeure);
    layoutPrincipal->addWidget(boutonReglage);

    setLayout(layoutPrincipal);

    // Signaux et slots
    connect(this, SIGNAL(depart(int)),
            horloge, SLOT(demarrer(int)));

    connect(this, SIGNAL(arret()),
            horloge, SLOT(arreter()));

    connect(boutonReglage, SIGNAL(clicked()),
            this, SLOT(regler()));

    connect(actionQuitter, SIGNAL(triggered()),
            this, SLOT(quitter()));

    // Fenêtre
    setWindowTitle("Horloge digitale");

    setWindowFlags(Qt::WindowStaysOnTopHint |
                   Qt::FramelessWindowHint);

    // Menu contextuel
    setContextMenuPolicy(Qt::ActionsContextMenu);

    // Initialisation de l'heure
    QTime temps = editionHeure->time();

    horloge->fixer(
        temps.hour(),
        temps.minute(),
        temps.second()
        );

    emit depart(PERIODE);
}

IHMHorloge::~IHMHorloge()
{
    emit arret();

    qDebug() << "~IHMHorloge()";
}

void IHMHorloge::regler()
{
    // Arrêter l'horloge
    emit arret();

    // Récupérer l'heure choisie
    QTime temps = editionHeure->time();

    int heures = temps.hour();
    int minutes = temps.minute();
    int secondes = temps.second();

    // Régler l'horloge
    horloge->fixer(heures, minutes, secondes);

    // Redémarrer l'horloge
    emit depart(PERIODE);
}

void IHMHorloge::quitter()
{
    close();
}
