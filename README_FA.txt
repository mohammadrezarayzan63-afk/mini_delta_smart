DELTA MINI v3 — ESP-12F + HTTPS web client
=============================================

Contents
--------
DELTA_MINI.ino   Firmware for ESP8266 / ESP-12F
index_html.h     Embedded fallback web page (must sit beside the .ino)
index.html       Standalone web client to upload to your HTTPS host\nsw.js            Service worker for offline app-shell caching\nmanifest.webmanifest  PWA manifest
README_FA.txt    This guide

Main fixes in this build
------------------------
1) Relay polarity changed to active-LOW to correct the reversed behavior observed in the first bench test.
   GPIO5 / D1 remains the relay control output.
2) Weekly schedule editor no longer rebuilds the time inputs during polling. Selecting a time should stay open.
   Unsaved edits are protected from background state refreshes.
3) Countdown display updates every second locally; device state is reconciled every 5 seconds.
4) Wi-Fi setup now has a scan button and a list of discovered SSIDs. Select the network and enter its password.
5) Added Diba Persian offline speech recognition using Vosk Browser and the Diba small Persian model.
   The Vosk JavaScript library and Diba model are downloaded on first activation and cached in IndexedDB on the phone/browser.
6) Added cross-origin API CORS headers, OPTIONS handling, Private Network Access response header, mDNS name
   delta-mini.local, and a saved local device base URL for the hosted HTTPS page.

Arduino IDE
-----------
- Open DELTA_MINI.ino from this folder.
- Board: Generic ESP8266 Module
- Core: ESP8266 3.1.2
- Flash mode: DOUT
- Upload speed: 115200
- Keep index_html.h in the same folder as DELTA_MINI.ino.
- Upload the sketch only; LittleFS is not required by this build.

HTTPS hosting / first-time pairing
----------------------------------
The standalone index.html is the file to publish to your HTTPS host (for example your Vercel static site).
The same HTML is also embedded in the firmware as a local fallback. Upload index.html, sw.js, and manifest.webmanifest together to the same HTTPS folder.

First-time setup:
1. Load the HTTPS page while the phone has internet access, then keep that tab open.
2. Connect the phone to the DELTA-MINI Wi-Fi AP (SSID/password shown in the firmware constants).
3. Return to the already-open HTTPS page. Its initial API target is http://192.168.4.1.
4. In Settings, scan for Wi-Fi, select the home router SSID, enter its password, and save.
5. The browser page stores the ESP's home-LAN IP in localStorage for that HTTPS origin.
6. Next time, open the same HTTPS URL while the phone is on the home Wi-Fi. The page will use the saved local IP.

Browser requirement:
The HTTPS browser may ask permission to access devices on the local network. Allow Local Network Access.
The ESP8266 API is plain HTTP on the local LAN; HTTPS does not run on the ESP8266 itself.
Microphone access requires the hosted HTTPS page and microphone permission. The Diba model/library are
downloaded from their upstream HTTPS sources on first activation; after successful caching, recognition
runs locally. If browser storage is cleared, the model may need to be downloaded again.

Important limitations / safety
------------------------------
- A browser/PWA cannot silently force Android to switch Wi-Fi networks. Initial AP pairing may require the
  user to join DELTA-MINI Wi-Fi in Android settings.
- The page and firmware were source-checked, and the JavaScript passes Node syntax validation. This
  environment does not have Arduino CLI / ESP8266 core installed, so a fresh firmware compile has NOT
  been independently verified here. Please compile in your Arduino IDE before uploading.
- The relay output polarity is currently active-LOW based on the reversed behavior you reported. If your
  final hardware is a bare NPN low-side driver (GPIO -> base resistor -> BC337, emitter to GND), that
  topology is normally active-HIGH; confirm using a low-voltage test before connecting any mains load.
- Keep all programming/debugging USB work disconnected from mains-powered, non-isolated circuitry.
