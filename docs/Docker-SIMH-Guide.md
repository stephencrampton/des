# Running SIMH (VAX) inside Docker

This document shows how to build and run a Docker container with SIMH installed and how to attach your VAX OS and disk images. It does not distribute any OS images — you must supply those yourself.

Files added to the repository:
- `Dockerfile` — builds an image based on Debian with `simh` installed.
- `scripts/run-simh.sh` — entrypoint; runs `vax780` and optionally feeds commands from `/workdir/simh-commands.txt`.
- `docs/simh-commands.txt` — sample SIMH commands (edit to match your images).

1) Build the Docker image

Run this from the repository root (where the `Dockerfile` is located):

```bash
docker build -t des-simh:latest .
```

2) Prepare images and repository

- Place or create your VAX OS image and any boot tape images on the host. Do not add proprietary images to this repo.
- Create an empty disk image if you need one:

```bash
dd if=/dev/zero of=vaxdisk.dsk bs=1M count=100
```

- (Optional) Copy repository files into that disk image using a helper VM or tool, or keep your repo available on the host and bind-mount it into the container.

3) Run the container and mount images/repo

Here are two common workflows.

- Interactive simulator (you will type SIMH commands inside the container):

```bash
docker run --rm -it \
  -v "$(pwd)":/workdir \
  -w /workdir \
  des-simh:latest
```

Then at the container shell run `vax780` and use `attach`/`boot` commands as needed.

- Auto-run with a command file (uses `docs/simh-commands.txt` by default):

```bash
# place your OS/disk images into the repo root or point simh-commands.txt to the correct path
docker run --rm -it \
  -v "$(pwd)":/workdir \
  -w /workdir \
  des-simh:latest
```

The entrypoint will detect `/workdir/simh-commands.txt` and feed it to `vax780`.

4) Notes about copying sources into the guest

- Easiest: keep the git repo on the host and use a network service in the guest (FTP/TFTP/SSH) to fetch the sources.
- Alternative: prepare a disk image containing the repo files (create filesystem in another VM or loopback mount on the host), then attach that disk image to the simulator.

5) Troubleshooting and tips

- Device names vary by SIMH build and VAX model; use `help` in the `sim>` prompt.
- If `vax780` fails inside the container, run the container shell and try `which vax780` and `vax780 -h` to confirm installation.
- To preserve modified disk images, bind-mount a host directory or use `docker run -v /host/path:/workdir` so images are on the host filesystem.

6) Next steps I can do for you
- Create a sample pre-configured `simh-commands.txt` that targets a specific OS (e.g., 2.11BSD/vax, Ultrix, or VMS) — tell me which OS.
- Prepare a small script to copy host repo files into a prepared disk image using a temporary containerized toolchain.
