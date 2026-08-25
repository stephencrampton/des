## VAX/VMS + Docker Quickstart (using SIMH)

This short guide shows how to run SIMH inside the provided Docker image and boot a VAX/VMS installer or prebuilt image. You must supply any VMS images yourself and ensure you have legal rights to use them.

Files added for VMS workflows:
- `configs/vax780-vms.ini` — sample SIMH command file for attaching disk and tape and booting.
- `docs/simh-vms-commands.txt` — example commands the container can feed to `vax780`.

1) Place your images in the repository root

Put your disk/tape images next to the repo (or in a subfolder). Example filenames used below:
- `vaxdisk.dsk` — blank or preinstalled RK disk image
- `vms_install.tap` — VMS installation tape or boot tape

2) Build the Docker image

```bash
docker build -t des-simh:latest .
```

3) Run the container and let it auto-feed the VMS commands

This mounts the repo into `/workdir` inside the container; the entrypoint will feed
`/workdir/docs/simh-vms-commands.txt` to `vax780`.

```bash
docker run --rm -it \
  -v "$(pwd)":/workdir \
  -w /workdir \
  des-simh:latest
```

4) Alternate: run interactively and supply a command file manually

```bash
docker run --rm -it -v "$(pwd)":/workdir -w /workdir des-simh:latest /bin/bash
# then inside container:
cat configs/vax780-vms.ini | vax780
```

5) After boot

- Follow the VMS installer prompts on the simulated console to install to the attached `rk0` disk.
- To preserve the disk image, keep `vaxdisk.dsk` on the host (bind-mount) and do not delete it after the container stops.

6) Notes and troubleshooting

- If the tape or disk names differ, edit `docs/simh-vms-commands.txt` or `configs/vax780-vms.ini` to match your filenames.
- Depending on the VMS release, the installer might expect different boot/device names; consult the VMS install notes for the release you obtained.
- If SIMH errors about missing devices, run interactively (`vax780`) and try `help` to list valid device names and options.

If you want, I can also:
- Create a small helper script that copies the repository sources into a prepared disk image (requires a temporary filesystem mount tool), or
- Produce a variant `simh-commands.txt` tailored for a specific VMS release (tell me the release/version).
