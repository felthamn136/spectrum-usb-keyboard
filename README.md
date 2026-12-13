# ZX Spectrum USB Keyboard

### Preservation fork and Membrane81 companion project

This repository is a preservation fork of the **ZX Spectrum USB Keyboard**
project created by **Bob / getis** and documented by **Bytes N Bits**.

The original project converts a Sinclair ZX Spectrum keyboard into a USB
keyboard using an Arduino Pro Micro, allowing the original Spectrum keyboard
and key layout to be used with an emulator running on a modern computer.

This fork has been retained primarily for **preservation, documentation and
retro-computing purposes**.

It is also being maintained as a companion project to **Membrane81**, my
Sinclair ZX81 emulator project, as part of my wider interest in preserving
and recreating the experience of using original Sinclair hardware.

> **Important:** The original USB keyboard hardware design, Arduino software
> and project concept are not my work. Full credit belongs to the original
> author. This repository is a fork intended to preserve that work and
> explore its use alongside my own emulator projects.

---

## Original Project

The original project was created by **Bob / getis**.

### Original GitHub repository

https://github.com/getis/spectrum-usb-keyboard

### Original Bytes N Bits article

**Turn a ZX Spectrum into a custom USB keyboard with the Arduino Keyboard library**

https://bytesnbits.co.uk/usb-zx-spectrum-keyboard/

Please visit the original article for the author's explanation of the
project, hardware and software.

---

## What the Project Does

The project allows the keyboard from a Sinclair ZX Spectrum to operate as a
USB keyboard.

The Spectrum keyboard uses an **8 × 5 keyboard matrix**. The project connects
this matrix to an **Arduino Pro Micro**, based on the ATmega32U4
microcontroller.

The firmware scans the keyboard matrix, detects key presses and releases,
and uses the Arduino Keyboard library to communicate with the host computer
as a USB keyboard.

This allows the physical Spectrum keyboard to be used with software running
on a modern computer while retaining the feel and layout of the original
machine.

---

## Hardware

The original project uses:

- A Sinclair ZX Spectrum keyboard and membrane
- Arduino Pro Micro
- ATmega32U4 microcontroller
- Connections to the Spectrum's 8 × 5 keyboard matrix
- Appropriate supporting components and wiring
- USB connection to the host computer

The original Bytes N Bits article should be regarded as the primary reference
for the hardware implementation:

https://bytesnbits.co.uk/usb-zx-spectrum-keyboard/

---

## Software

The original repository contains the Arduino firmware used to scan the
Spectrum keyboard matrix and report key activity to the host computer.

The firmware uses the Arduino USB Keyboard library and is contained in:

`ArduinoKeyboard.ino`

Original source:

https://github.com/getis/spectrum-usb-keyboard

The original firmware remains the work of its original author.

---

## Why This Fork Exists

This fork exists primarily for **preservation**.

Projects such as this provide an interesting bridge between original
Sinclair hardware and modern emulation. Preserving the software,
documentation and references helps ensure that useful retro-computing
projects remain discoverable.

The fork also complements my **Membrane81** emulator project.

Membrane81 explores the Sinclair ZX81 through software emulation, while
projects such as this demonstrate another aspect of preservation: retaining
the physical interaction and character of original Sinclair hardware while
connecting it to modern systems.

The two projects are separate and have separate authorship.

No claim is made that the original ZX Spectrum USB Keyboard project was
developed for, or forms part of, Membrane81.

---

## Membrane81

**Membrane81** is my separate Sinclair ZX81 emulator project.

It was developed as part of my exploration of Sinclair hardware, emulation,
retro-computing preservation and AI-assisted software development.

Where appropriate, this repository may contain additional documentation,
experiments or modifications relating to the use of physical Sinclair-style
keyboards with Membrane81 or other emulators.

Any such additions will be identified separately from the preserved original
work.

---

## Attribution

### Original ZX Spectrum USB Keyboard project

**Original author:** Bob / getis  
**Website:** Bytes N Bits  
**Original article:**  
https://bytesnbits.co.uk/usb-zx-spectrum-keyboard/

**Original repository:**  
https://github.com/getis/spectrum-usb-keyboard

All credit for the original project, circuit, concept and Arduino
implementation remains with the original author.

### Membrane81 integration and preservation fork

Maintained by **Neil Feltham**.

Any modifications or additional documentation created specifically for this
fork should be considered separate from the original work and identified as
such wherever practical.

---

## Copyright and Licensing

This repository is derived from:

https://github.com/getis/spectrum-usb-keyboard

Copyright in the original source code, circuit material, documentation and
other original project material remains with their respective copyright
holder(s).

**No licence for the original project should be inferred from the existence
of this fork.**

Unless an explicit licence is supplied by the original copyright holder,
the original material should be treated as copyright-protected material and
not as MIT, GPL, BSD, public-domain or otherwise freely licensed code.

Any original material added by Neil Feltham to this fork remains copyright:

Copyright © Neil Feltham

unless a separate licence or notice accompanying that material states
otherwise.

This preservation fork does not claim ownership of the original author's
work and does not grant additional rights over that work.

If you intend to redistribute, modify or incorporate the original material
into another project, please check the original repository and/or contact
the original copyright holder regarding the applicable permissions.

---

## Third-Party Trademarks

Sinclair, ZX Spectrum and ZX81 names and associated trademarks belong to
their respective owners.

Arduino and related names and trademarks belong to their respective owners.

Use of these names in this repository is descriptive and does not imply
endorsement, sponsorship or affiliation.

---

## Preservation Notice

This repository is maintained in the interests of retro-computing
preservation and experimentation.

The intention is to:

- preserve access to the project and its history;
- maintain clear attribution to its original creator;
- document its relationship to modern emulator projects;
- explore interaction between original-style Sinclair hardware and
  contemporary emulation; and
- clearly distinguish preserved third-party work from new contributions.

Where possible, links to the original project and documentation will be
retained so that users can refer directly to the primary sources.

---

## Acknowledgements

Special thanks to **Bob / getis of Bytes N Bits** for creating and documenting
the original ZX Spectrum USB Keyboard project.

Original project:

https://github.com/getis/spectrum-usb-keyboard

Project article:

https://bytesnbits.co.uk/usb-zx-spectrum-keyboard/

Projects like this help keep the knowledge, hardware and experience of
classic Sinclair computing accessible to modern enthusiasts.

---

## Disclaimer

This is an independent retro-computing preservation project.

It is not affiliated with or endorsed by the owners of the Sinclair,
ZX Spectrum, ZX81 or Arduino trademarks.

The original ZX Spectrum USB Keyboard project remains the work of its
respective author and copyright holder.
