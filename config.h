#ifndef CONFIG_H
#define CONFIG_H

// String used to delimit block outputs in the status.
#define DELIMITER "    "

// Maximum number of Unicode characters that a block can output.
#define MAX_BLOCK_OUTPUT_LENGTH 45

// Control whether blocks are clickable.
#define CLICKABLE_BLOCKS 1

// Control whether a leading delimiter should be prepended to the status.
#define LEADING_DELIMITER 0

// Control whether a trailing delimiter should be appended to the status.
#define TRAILING_DELIMITER 0

// Define blocks for the status feed as X(icon, cmd, interval, signal).
#define BLOCKS(X)             \
    X("", "~/.local/share/scripts/sb-cpu.sh", 5, 0)    \
    X("  ", "wpctl get-volume @DEFAULT_AUDIO_SINK@ | cut -d' ' -f2 | cut -d. -f 2", 0, 5)    \
    X("", "~/.local/share/scripts/sb-weather.sh 50.4500 30.5233", 3600, 0)    \
    X("", "date '+%a %d %b  %H:%M  '", 60, 1)

#endif  // CONFIG_H
