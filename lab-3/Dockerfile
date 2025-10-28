FROM gcc:latest AS builder

WORKDIR /app
COPY main.cpp .
RUN g++ main.cpp -o myapp -static


FROM alpine:latest

WORKDIR /app
RUN addgroup -S appgroup && adduser -S appuser -G appgroup
COPY --from=builder /app/myapp .
RUN chown appuser:appgroup /app/myapp
USER appuser
CMD ["./myapp"]