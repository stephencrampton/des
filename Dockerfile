FROM debian:bookworm-slim

RUN apt-get update \
    && apt-get install -y --no-install-recommends simh ca-certificates fpc make gcc \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /workdir

# Helper entrypoint to run SIMH with optional command file
COPY scripts/run-simh.sh /usr/local/bin/run-simh.sh
COPY docs/simh-commands.txt /workdir/simh-commands.txt
COPY scripts/compile-all.sh /usr/local/bin/compile-all.sh
RUN chmod +x /usr/local/bin/compile-all.sh
RUN chmod +x /usr/local/bin/run-simh.sh

ENTRYPOINT ["/usr/local/bin/run-simh.sh"]

CMD ["/bin/bash"]
