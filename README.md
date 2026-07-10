# Moniteur système PC sur ESP32 + OLED

Petit projet qui affiche l'utilisation CPU et RAM d'un PC en direct sur un écran OLED, via un ESP32 branché en USB.

## Matériel utilisé

- 1x ESP32 (NodeMCU-32S, puce CH340)
- 1x écran OLED 1.3" I2C (SH1106)
- 1x breadboard
- 4x fils de câblage
- 1x câble USB

| Composant | LIEN |
|-------|-------|
| ESP32  | [Amazon](https://www.amazon.fr/dp/B0CLD28SHQ?ref=ppx_yo2ov_dt_b_fed_asin_title&th=1)  |
| Ecran   |  [Amazon](https://www.amazon.fr/dp/B0CLD28SHQ?ref=ppx_yo2ov_dt_b_fed_asin_title&th=1)  |


## Branchement

| OLED | ESP32 |
|------|-------|
| VCC  | 3.3V  |
| GND  | GND   |
| SCL  | D22   |
| SDA  | D21   |

## Installation

### Arduino IDE
<img width="349" height="65" alt="image" src="https://github.com/user-attachments/assets/7a97aa3b-161d-4536-914e-c251362ca91c" />

### Python

```
pip install pyserial psutil
```

Modifier la ligne `PORT = "COM5"` dans `pc_monitor.py` avec vôtre port réel, puis lancer :

```
python pc_monitor.py
```

## Résultat

<img width="689" height="689" alt="image" src="https://github.com/user-attachments/assets/25e968a5-8e78-4a3c-b61a-a79d6ae11b1a" />

## Dépannage

- **Wrong boot mode / échec de téléversement** : maintenir le bouton BOOT pendant la connexion
- **ModuleNotFoundError: serial** : installer avec `pip install pyserial` (pas `pip install serial`)
- **Port introuvable** : vérifier dans Outils → Port (Arduino IDE) ou le Gestionnaire de périphériques (Windows)
