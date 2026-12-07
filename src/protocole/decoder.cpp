/**
 * ============================================================================
 *  Robot DJ — Projet de session S1 (Robus)
 * ============================================================================
 *  @file    decoder.cpp
 *  @brief   Réception des messages de l'ESP32 et exécution des commandes.
 *
 *  @details Code des fonctions déclarées dans decoder.h.
 *           Les explications (paramètres, retour) sont dans le .h.
 *
 *  @author  Samit Adelyar
 *  @date    2026-12-06
 * ============================================================================
 */

#include <protocole/decoder.h>


// --- Variables globales ---

unsigned long dernierMessageMouvement = 0; // en millisecondes

void DecoderInit()
{
    // Serial3 = broches 14 (TX3) et 15 (RX3), reliées à l'ESP32.
    // Même vitesse que l'ESP32 (VITESSE_UART vient de protocole.h).
    Serial3.begin(VITESSE_UART);
}

void ActualiserDecoder()
{
    Message message;

    // Traite tous les messages complets déjà arrivés.
    // lireMessage() ne bloque pas : elle renvoie false dès qu'il n'y a
    // plus de message entier, le reste attend le prochain tour de loop().
    while (lireMessage(Serial3, message))
    {
        TraiterMessage(message);
    }

    VerifierSecuriteMouvement();
}

void TraiterMessage(const Message &message)
{
    switch (message.type)
    {
    case TYPE_VOLUME:
        // TODO
        break;

    case TYPE_CHANSON:
        // TODO
        break;

    case TYPE_MOUVEMENT:
        // TODO
        break;

    case TYPE_CHOREGRAPHIE:
        // TODO
        break;

    case TYPE_BRAS:
        // TODO
        break;

    case TYPE_MODE:
        // TODO
        break;

    case TYPE_ARRET_URGENCE:
        // TODO
        break;

    default:
        // Type inconnu : on ignore le message
        break;
    }
}

void VerifierSecuriteMouvement()
{
    // TODO : si millis() - dernierMessageMouvement > DELAI_SECURITE_MOUVEMENT_MS,
    //        arrêter les moteurs
}

void EnvoyerEtatMusique()
{
    // TODO : creerMessage(TYPE_ETAT_MUSIQUE, ...) puis envoyerMessage(Serial3, ...)
}
