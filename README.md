# Cipulot-Keyboard-Firmwares

Repository containing the firmware files for the PCBs and keyboards designed by Cipulot.

# Changelog

## 23rd October 2023

- Updated all the `.bin` firmware files in the SIDELOAD folder to fix a bug in the Rapid trigger functionality. `.json` remains the same and doesn’t need to be updated.

## 3rd November 2023

- Updated all the `.bin` and ‘.json’ in the SIDELOAD folder to add button functionality for applying changes.
- Added the following boards:
  - MNK 60 EC
  - MNK 65 EC
  - MX/EC Je-BAE-Ted
  - Alpha-Omega-EC-60
  - Dolice EC

## 11th November 2023

- Updated all firmware in `SIDELOAD` folder to fix a bug in Rapid Trigger Mode. `.json` remains the same and doesn’t need to be updated.

## 5th December 2023

- Updated all firmware in `SIDELOAD` folder to raise the threshold for the bottoming calibration interpreter from 50 to 100. This should mitigate some cases where, in multi layout boards, some keys from alternative layouts not being used that share a pad with the used one, or even “ghost keys”, would trigger.
- Addition of a “Clear Bottoming Calibration Data” button in the “EC Tools → Calibration” tab to allow the user to clear the bottoming calibration data and subsequent rescaling in case of necessity. Before doing this addition, to clear out the calibration a reflash was needed.

## 21st December 2023

- Updated all firmware and JSON in `SIDELOAD` folder to change the term “Sensitivity” into “Offset” for the Rapid trigger properties.
  - Reflash and re-upload of the json to VIA is REQUIRED

## 28th January 2024

- Added support for Real Time Noise Floor Calibration

## 1st March 2024

- Consolidation of the folders into a single folder after the QMK Breaking Changes Q1 ‘24

Here are the important notes:

  - If the folder for the specific PCB only has the bin file then it means that the board will autodetect with VIA.
  - If the folder for the specific PCB has both the bin file and the json file, then it means that the user will need to upload the json file to VIA in order to be able to customize the PCB behavior

In case your PCB falls under the first bullet point, then the following steps are highly recommended to be sure that no leftovers from the previous firmware separation can cause errors in detection:

  - Remove any upload json file you have in VIA Design tab
  - Reflash your PCB with the bin file, so that a known firmware revision is used

## 17th March 2024

- Just a mass recompile to align the binaries to the main

## 2nd April 2024

- Yet another mass recompile to align the binaries to the main

## 11th April 2024

- Tweak of internal threshold value for calibration for the following boards:
  - EC Vero
  - EC Virgo

## 20th April 2024

- Tweak of internal threshold value for calibration for the following boards:
  - EC TKL Rev 1.1.0

## 24th April 2024

- The following firmware files have been reintroduced after a patch to the EEPROM wear Leveling algorithm was implemented:
  - EC Menhir
  - Je-BAE-Ted
  - NEVEREST60

## 27th May 2024

- Fix for bugged firmware for the following boards:
  - EC TKL Rev 1.0.0

## 28th May 2024

- Sync of the builds with the latest QMK breaking changes.
- This update also introduces a refactoring in ChibiOS that sets USB endpoints to be fully async. This update should fix those edge cases where the board would be recognized but could not type after a sleep/reboot state of the host.

## 19th September 2024

- Firmware file names now explicitly specify the MCU version used. Check the MCU on your PCB to be sure you have maximum performance. If the board comes from a vendor use the vendor specific prefix. If you are unsure or don’t want to open your board, use the F401 variant, as the F401 is the “universal” version. If no prefix is present, most likely there’s only 1 version so nothing much to say about that.
- Mass recompile to align the binaries to the main after the Breaking Changes
- All the firmwares now internally skip wasted scans, reducing the dead-time for each matrix scan
- After some reports of edge cases where after bottoming calibration, ghosting of keys were present of the RF R1, I added variations of the firmwares if that happens. They are under the RF R1 8-9Xu folder, subfolder named `Bottoming Threshold Variations`

## 14th October 2024

- Updated Type-K EC Advanced firmware. There might be a bug that was not reported. This makes sure that 100% some edge cases don’t influence the indicators.

## 3rd November 2024

- Updated Type-K EC Advanced firmware so that at boot the default behavior of the LEDs is to show the state of Layer 0 (base layer).
- This helps check the correct functionality of the top 2 LEDs faster without having to manually change the behavior or test with caps lock states etc.

## 1st December 2024

- Sync of the builds with the latest QMK breaking changes.

## 27th May 2025

- Sync of the builds with the latest QMK breaking changes.

## 19th July 2025

- Sync of the builds with the latest QMK breaking changes.
- Massive scan rate improvements, ranging from 15% to 21% depending on model

## 4th August 2025

- Hybrid Blue Ridge: bugfix for an edge case where in MX mode the board may wrongly trigger another key in a sequence.

## 8th February 2026

- Hybrid 鍵盤でGO!: CRITICAL bugfix to address an issue with wrongly configured pins on the right side. It is STRONGLY suggested to update both left and right side to make sure that no leftovers config are retained that may cause issues.
- The folder structure changed to make available the MX, EC and Hybrid resources under a single repo. This update also brings a pre-alpha change that will later be used for good stuff. Non critical for daily use at all so no need to update at the moment.

## 8th April 2026

- EC660C now supports user controlled indicator behavior through VIA UI

## 16th June 2026

- Updated underlying scan code to have faster scan rates overall

## 9th July 2026

- CRITICAL update for EC Type-K After user reports it came to light a bug in the firmware released on 16th June 2026 where Left shift behavior was incorrect and locking keys. This addresses it.

## 11th September 2026

- Addition of DKS and Controller mode (Native HID and XInput)
- Addition LED VIA controls for RF R1, EC23U
- Addition of 21XX Solenoid controls

## 24th November 2026

- Fixes for 21XX, is0GR and more boards
- Improvements in scan rates and key processing
