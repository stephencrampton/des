# Quickstart: Compile Pascal sources with Free Pascal (in Docker)

This quickstart shows how to use the provided Docker image to attempt compiling the repository's Pascal sources with Free Pascal. The process will likely surface portability errors (VAX-specific constructs, include files, inline assembly), but it gives a quick starting point.

1) Build the Docker image (if not already built):

```bash
docker build -t des-simh:latest .
```

2) Run the container and execute the compile script (this mounts the repo into the container):

```bash
docker run --rm -it \
  -v "$(pwd)":/workdir \
  -w /workdir \
  des-simh:latest /usr/local/bin/compile-all.sh
```

3) Inspect logs on the host

After the container finishes, view `build_logs/summary.txt` and per-file logs in `build_logs/` for errors and notes.

4) Next steps
- If only a few portability errors remain, I can help patch a small subset to build under Free Pascal.
- If many VAX-specific constructs appear (assembly includes, VAX types), running under SIMH/VMS may be easier — I can help set up the emulator workflow next.
