# Playlist Manager

A command-line playlist management system built in C, using a custom singly linked list to store and manipulate songs.

## Overview

Playlist Manager lets you build a playlist from a CSV file, then play, search, and edit it through an interactive menu. All list operations (insertion, deletion, traversal, search) are implemented manually rather than relying on a library, along with a function to count how many times a given note appears within a song.

## Features

- **Create a playlist** from a CSV file of songs
- **Add a new song** to the playlist, at the beginning or end
- **Play the full playlist** in order
- **Play a specific song** by ID or by name
- **Count note occurrences** within a given song
- **Delete a song** by ID, or clear the entire playlist

## Architecture

The playlist is implemented as a singly linked list (`A3Song` nodes), with each function operating directly on the list:

- `createPlayList` — builds the initial list from a CSV file
- `addNewSong` — inserts a node at the head or tail
- `playPlayList` / `playSongGivenId` / `playSongGivenName` — traverse and display songs
- `countNotesInASong` — scans a song's note sequence for a given pattern
- `deleteASongGivenId` — removes a node by ID
- `deletePlayList` — frees the entire list

## Tech stack

C, linked lists

## Running the program

```bash
./playlist_manager
```

(Add any compile step, e.g. `make`, specific to your setup.)

## Notes

This project was originally built as a course assignment (CIS*2500) at the University of Guelph, focused on implementing linked list operations from scratch in C.
