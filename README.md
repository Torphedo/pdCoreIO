# PD Core IO
This repo hosts a low-level C library for handling Phantom Dust file formats.
Most formats documented on the
[Phantom Dust Modding Wiki](https://phantomdust.miraheze.org/wiki/Modding)
have corresponding headers here. See 
[this page](https://phantomdust.miraheze.org/wiki/Modding/File_Formats)
for a list of all known file formats.

All the code in `src/formats` is a standalone C11 library.
To add it to your project, just add the folder to your include path and compile
only `pd_core_io.c`.
The following formats have C structures in the library:
- `.alr` (`alr.h`, `alr_animations.h`)
- `.alm` (`alm.h`, used only in 2003 beta builds)
- `charaset.dat` / `charaset_en.dat` (`charaset.h`)
- `stageset.dat` / `stageset_en.dat` (`stageset.h`)
  - These 2 formats have some shared functionality in `genset.h`
- `gstorage_*.dat` (`gstorage.h`)
- Deck files (no file extension, `deck.h`)
- `.cso` (`dxbc_cso.h`)
- `.eft`, `e.i` (`eft.h`)
- `.ak`, `.mk` (`eventpack.h`)
- `questdata.qdt` (`questdata.h`)
- `questpartner.qdt` (`questpartner.h`)
- `.ssb` (`ssb.h`)
- `.dat` (`st00.h`)
- `.bin` audio (`sth2.h`)
- `.stx` audio (`stx.h`)
- `.wav` audio (`wav.h`)

Some functionality shared by several formats lives in `pd_common.h`.

It also provides some utility functions:
- Wrappers for handling texture resolution info in ALR files
- Export all audio from a `.bin` or `.stx` file to WAV
- Pre-calculate STX size and block count, and correctly fill out an STX block structure
- Read audio samples from a `.stx` file on-demand
- Generate a new STX file from an arbitrary callback-driven audio source
- Dump any audio to WAV
- Interleave or de-interleave audio in any format

# Licensing
Modding is all about cracking open proprietary systems, so I feel that game
mods (and especially their underlying tooling) should be open-source.
To that end, this project uses a GPL license.
TLDR:
> You can use this in your code, but make it GPL if you release it
> (and also open-source your version of the library if you update it).
      
Read the license file for all the gory legalese details.
