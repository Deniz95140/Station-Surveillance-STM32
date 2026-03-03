# 🌡️ Station de Surveillance Environnementale Embarquée (STM32)

## 📌 Présentation du Projet
Ce projet consiste en la conception d'un système de monitoring industriel basé sur l'architecture **ARM Cortex-M0+**. Contrairement aux systèmes classiques, ce dispositif est optimisé pour la gestion de ressources limitées (32 Ko de Flash) et utilise des bus de communication professionnels pour minimiser l'encombrement matériel.

<img width="1278" height="772" alt="Capture d&#39;écran 2026-03-03 020434" src="https://github.com/user-attachments/assets/4f38d26e-01a6-4a64-b634-b74718324a83" />

Le système surveille la température et l'humidité en temps réel, affiche les données sur un écran LCD via le protocole I2C et déclenche des alertes visuelles et sonores en cas de dépassement de seuils critiques.

## 🛠️ Spécifications Techniques

### 🧠 Matériel (Hardware)
* **Microcontrôleur** : STM32 Nucleo C031C6 (Architecture 32 bits).
* **Capteur** : DHT22 (Précision accrue pour température et humidité).
* **Affichage** : Écran LCD 16x2 avec module de communication **I2C**.
* **Alertes** : 
    * LED Rouge + Buzzer (Alerte Canicule).
    * LED Bleue (Alerte Gel).
* **Alimentation** : 3.3V et 5V via le rail de la Nucleo.

### 💻 Logiciel (Software)
* **Langage** : C++ (Optimisé).
* **Gestion de la mémoire** : Optimisation des bibliothèques pour s'adapter aux 32 Ko de Flash.
* **Protocole I2C** : Utilisation des pins PB8 (SCL) et PB9 (SDA).
* **Machine à états** : Logique de surveillance continue avec indicateur de fonctionnement (Heartbeat LED).

## 🚦 Logique de Sécurité
| État | Condition | Signal |
| :--- | :--- | :--- |
| **Optimal** | 15°C < T < 30°C | Affichage standard |
| **Canicule** | T > 30°C | LED Rouge + Bip sonore |
| **Gel** | T < 15°C | LED Bleue |

## 🚀 Installation et Simulation
Le projet a été développé et validé sur le simulateur **Wokwi**.

1. **Lien de simulation** : (https://wokwi.com/projects/457432148897690625)](https://wokwi.com/projects/457432148897690625)
2. **Déploiement** : Le code source est disponible dans le fichier `sketch.ino`. Le schéma de câblage est consultable via `diagram.json` ou la capture d'écran jointe.
