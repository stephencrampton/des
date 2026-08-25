# DES implementations for VAX (historic Pascal + VAX assembly)

This repository contains vintage Pascal and VAX assembly source code for DES-related experiments and demos dating from the early 1980s. The code was written for VAX-class machines and uses VAX Pascal and VAX assembly/macros; it is provided here for study, historical reference, and (with effort) porting or emulation.

**Historical context**
- The sources are original-era implementations and demos for the Data Encryption Standard (DES), written to run on DEC VAX systems and toolchains available at the time.
- This code was originally part of an undergraduate thesis at Middlebury College.
- Expect VAX-specific idioms: `.INC` include files, `.MAR` macro files, and assembly that targets the VAX instruction set.

**Repository layout**
- `breaker/` — A small breaker/demo harness and supporting files.
- `des16/` — 16-bit (or 16-round) DES variants, helpers, and VAX-targeted sources.
- `full_des/` — Full DES implementations, demos and include files.
- `practical/` — Practical utilities and example callers.

Open the directories to inspect Pascal (`.PAS`) and assembler/macro (`.MAR`, `.INC`) sources.

**How to approach this code**

- Read and study: the easiest way to work with this repository is to open the `.PAS`, `.INC`, and `.MAR` files in a text editor and trace the algorithms.

- Emulation (to run original code):
  - Install the SIMH VAX emulator (macOS example):

```bash
brew install simh
# then run an appropriate VAX model (e.g. vax780) and install a VAX OS image (VMS/Ultrix/BSD)
vax780
```

  - You will need a VAX operating system image (VMS, Ultrix, or a BSD release) and knowledge of SIMH disk image handling to copy the sources onto the emulated system and build them with the original toolchain.

- Porting to modern Pascal (analysis / experiments):
  - For experimentation you can try porting Pascal sources to Free Pascal (`fpc`), but expect to make manual changes:

```bash
brew install fpc
fpc path/to/DES.PAS
```

  - Notes about portability: include-file conventions, inline assembly, VAX-specific types/constructs, and macro files (`.MAR`) will require adaptation or reimplementation in portable Pascal or C.

**Notes and caveats**
- This is archival, historical code. It is not guaranteed to compile on modern toolchains without modification.
- No license file is included in the tree; if you plan to redistribute or reuse code, verify provenance and add an appropriate license.

**Next steps / suggestions**
- If you want, I can:
  - Attempt a minimal port of a small module to Free Pascal.
  - Prepare a SIMH guide (step-by-step) to boot a VAX image and build these sources inside the emulator.

If you'd like me to proceed with either step, tell me which one and I'll prepare the necessary files and instructions.

**Getting Started**

This project contains vintage VAX Pascal and VAX assembly sources. There are two practical ways to run or inspect the code:

- **Recommended (fastest): Docker + SIMH + Free Pascal** — runs the SIMH emulator and Free Pascal inside a container so you can either emulate a VAX guest or attempt to compile the Pascal sources natively with `fpc`.
- **Native SIMH on your machine** — install SIMH directly and follow the emulator steps in this repo.

Below are step-by-step instructions for both approaches. You will need a VAX OS image (VMS/Ultrix/2.11BSD) if you want to run original VAX binaries or assemble/link VAX assembly; OS images are not included here and must be obtained legally.

**Docker (recommended quickstart)**

1. Build the Docker image (runs SIMH and provides `fpc`):

```bash
docker build -t des-simh:latest .
```

2. (Optional) Try compiling Pascal sources with Free Pascal inside the container (writes logs to `build_logs/`):

```bash
docker run --rm -it -v "$(pwd)":/workdir -w /workdir des-simh:latest /usr/local/bin/compile-all.sh
```

3. To emulate a VAX guest and inject the repo into the guest as a tape image (see [docs/Emulator-Inject-Guide.md](docs/Emulator-Inject-Guide.md) for details):

```bash
./scripts/create-repo-tape.sh repo.tar
docker run --rm -it -v "$(pwd)":/workdir -w /workdir des-simh:latest
# inside container:
cat configs/vax780-bsd.ini | vax780
```

After the guest boots, follow the extraction instructions in [docs/Emulator-Inject-Guide.md](docs/Emulator-Inject-Guide.md) to extract `repo.tar` inside the guest.

**Native SIMH (macOS / Linux)**

1. Install SIMH on macOS via Homebrew or on Linux using your package manager or from source:

macOS (Homebrew):
```bash
brew install simh
```

2. Create the repo tape and run SIMH (same injection method as Docker):

```bash
./scripts/create-repo-tape.sh repo.tar
cat configs/vax780-bsd.ini | vax780
```

3. Boot the guest and extract the sources from the attached tape device inside the guest (see [docs/Emulator-Inject-Guide.md](docs/Emulator-Inject-Guide.md)).

**Running under VMS**

If you prefer VMS, see `configs/vax780-vms.ini` and [docs/VMS-Docker-Quickstart.md](docs/VMS-Docker-Quickstart.md) for a VMS-focused workflow. You will still need a legal VMS image to install or boot.

**Additional docs**
- Container usage and SIMH commands: [docs/Docker-SIMH-Guide.md](docs/Docker-SIMH-Guide.md)
- Compile quickstart (Free Pascal): [docs/Compile-Quickstart.md](docs/Compile-Quickstart.md)
- SIMH + general setup: [docs/SIMH-VAX-Guide.md](docs/SIMH-VAX-Guide.md)
- Undergraduate thesis: [docs/DataEncryptionStandard.pdf](docs/DataEncryptionStandard.pdf)

