#!/usr/bin/env bash
set -euo pipefail
xterm -geometry 100x38+20+20 -fa 'DejaVu Sans Mono' -fs 12 -bg '#101820' -fg '#e5e7eb' -hold -T 'Restaurant Management System' -e bash -c 'printf "1\n2\n0\n" | ./build/restaurant_app' &
terminal_pid=$!
trap 'kill "$terminal_pid" 2>/dev/null || true' EXIT
window_id=$(timeout 15 xdotool search --sync --onlyvisible --name 'Restaurant Management System' | head -n 1)
sleep 2
import -window "$window_id" docs/screenshot.png
test -s docs/screenshot.png
