# Injecting the repository into a VAX guest (practical approach)

This guide shows a practical way to get the repository inside an emulated VAX guest with minimal fiddling: create a tar archive of the repo on the host, attach it to the emulator as a tape image, then extract the files from the tape inside the guest. This approach works well with BSD/Ultrix-style guests that have `tar`/`restore` utilities.

1) Create the tape image (host)

From the repository root run:

```bash
./scripts/create-repo-tape.sh repo.tar
```

This produces `repo.tar` in the repo root. It is a plain tar file suitable for use as a SIMH tape image.

2) Place or build a guest image

- If you have a preinstalled VAX/BSD/Ultrix disk image, place it in the repo root as `vaxdisk.dsk` (or edit the SIMH command file to point at your filename).
- If you do not have a preinstalled disk, you will need a boot/install image for your chosen guest and to run the installer to create a disk image.

3) Boot SIMH and attach the tape (example using the Docker image)

Build and run the Docker image if not already done:

```bash
docker build -t des-simh:latest .
docker run --rm -it -v "$(pwd)":/workdir -w /workdir des-simh:latest
```

Then inside the container you can feed the provided SIMH command file for BSD guests:

```bash
cat configs/vax780-bsd.ini | vax780
```

4) Extract inside the guest

- Once the guest has booted and you have a shell or single-user prompt, use the guest tar/restore utility to extract from the tape device. The tape device name differs by OS; common examples:

  - BSD/Ultrix: `tar -xvf /dev/rmt0` or `tar -xvf /dev/nrmt0` (may require `-B` or block-size flags)
  - If `tar` is not available but `restore` is, use the appropriate `restore` command for your system.

Example inside guest (adjust device path if needed):

```sh
mkdir /usr/local/repo
cd /usr/local/repo
tar -xvf /dev/rmt0
```

After extraction your source files will be in `/usr/local/repo` (or wherever you extracted). From there you can assemble/compile using the guest toolchain.

5) Notes and troubleshooting

- Tape device names and `tar` options vary across releases; consult the guest OS docs if extraction fails.
- If network is available inside the guest, an alternative is to run a simple HTTP or FTP server on the host and fetch the repo from the guest.
- If you want, I can create a prebuilt disk image that already contains the extracted repo — tell me which guest image you want me to target (2.11BSD/vax, Ultrix, or VMS) and I will prepare a disk-image-creation recipe. Note: I cannot ship proprietary OS images; you must supply them or authorize use of publicly available images.
