# Multithreaded Web Proxy Server (C++20)

A high-performance multithreaded HTTP/HTTPS proxy server written in C++20 with POSIX Sockets, epoll, custom ThreadPool, zero-copy HTTP/1.1 parser, and O(1) LRU cache.

## Build & Run

```bash
mkdir -p build && cd build
cmake ..
make -j$(nproc)

# Run Unit Tests
./bin/proxy_tests

# Run Proxy Server
./bin/proxy_server --port 8080 --threads 8 --cache-mb 64
```
