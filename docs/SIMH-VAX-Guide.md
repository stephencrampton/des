# SIMH + VAX Quick Setup Guide

This guide explains how to create a simple SIMH-based VAX environment on macOS (or Linux) and transfer or build the vintage Pascal/VAX sources in this repository. It assumes you are working from the repository root and have the sources available locally.

Warning: You will need a VAX operating system image (VMS, Ultrix, BSD). These OS images are generally copyrighted and are not included here — obtain them only from legal sources.

1) Prerequisites
- Install SIMH (macOS Homebrew example):

```bash
brew install simh
```

- Optional: install Free Pascal on the host for quick port experiments:

```bash
brew install fpc
```

2) Create a blank disk image (host)

Create a disk container file that will act as the VAX disk:

```bash
dd if=/dev/zero of=vaxdisk.dsk bs=1m count=100
```

Adjust `count=` to make the image larger or smaller.

3) Start the VAX simulator

Run an interactive VAX instance (example uses the 780 model):

```bash
vax780
```

This opens the SIMH prompt (`sim>`) and a simulated machine console.

4) Attach the disk image and examine `help`

At the `sim>` prompt attach the disk image to a disk device (device names vary by VAX model and SIMH build). A common name for an RK disk is `rk0`:

```
sim> attach rk0 vaxdisk.dsk
sim> help
```

Use `help` to explore available SIMH commands for your build. If `attach` or the device name differs on your SIMH build, consult `help` or the SIMH manual.

5) Install or boot a VAX OS

You must boot a VAX OS from a tape or disk image (for example, a VAX/VMS, Ultrix, or BSD image). Common steps:
- Attach the OS tape or disk image to a device (`tape`, `mt0`, etc.).
- Use the simulated console to boot from the installation media.

Because OS installation steps differ by OS and release, follow the OS-specific installation documentation. If you only want to experiment, consider using a community-posted, pre-built VAX disk image (verify licensing) instead of a full install.

6) Getting sources into the emulator

Common options to move files into the emulated VAX environment:
- Boot the emulated OS and use its network tools (FTP/TFTP/SSH) to fetch source files from your host or another server.
- If the OS supports it, enable a host-driven file server and use in-guest fetch tools.
- Attach a disk image that already contains the repository files (prepare the filesystem on the host or inside another VM, copy files into the disk image, then attach it to SIMH).

SIMH-specific utilities sometimes expose file-transfer features; consult `sim> help` for file-related commands in your SIMH build.

7) Building Pascal code on a VAX

- If you have a native VAX Pascal compiler available in the guest OS, use the in-guest build tools (e.g., `vaxpasc` or vendor compiler commands) to compile `.PAS` sources.
- If no native Pascal compiler is available, you have options:
  - Port the Pascal sources to Free Pascal on the host and compile with `fpc` (likely requires code adjustments for VAX-specific constructs and includes).
  - Translate VAX assembly portions to C or reimplement platform-specific routines.

8) Example host-side quick port (Free Pascal)

This is only for experimentation and will likely require code edits:

```bash
brew install fpc
cd path/to/repo/practical
fpc DES.PAS
```

Expect compiler errors around `.INC` include handling, VAX-specific types, or inline assembly; resolve by porting those parts to portable Pascal or C.

9) Notes, troubleshooting, and resources
- SIMH documentation and the `simh` binary `help` output are the primary references for simulator commands and device names.
- Legal: do not distribute proprietary VAX OS images without proper rights. Use public-domain or properly licensed images.
- If you want, I can prepare:
  - A sample SIMH `.ini` configuration for `vax780` tailored to this repo.
  - A step-by-step example showing how to create a disk image containing the repository files and attach it to SIMH.

If you'd like me to proceed with a sample `.ini` and a prepared disk image recipe, tell me which OS you'd like to target (for example: `2.11BSD/vax`, `Ultrix`, or `VMS`).
