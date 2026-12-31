<p align="center"><img src="screenshots/logo.png" alt="7-Zip 26.06 logo" width="96"></p>
<h1 align="center">7-Zip 26.06 for Windows 10 and 11 — Installer, MSI or Portable ZIP</h1>
<p align="center">Free open-source archiver for Windows that packs files into 7z, ZIP, TAR and XZ with AES-256 encryption</p>
<p align="center"><b>7-Zip 26.06 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD-3-Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-26.06-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://www.7-zip.org/download.html">7-zip.org/download.html</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_7zip-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

7-Zip 26.06 is the current Windows release of Igor Pavlov's archiver, published on 6 November 2026. The 26.xx line has been a steady run of fixes: 26.05 improved unpacking of Z archives and Mach-O files, 26.03 improved Joliet ISO images and compound archives while closing a Mark-of-the-Web flaw (CVE-2026-58052), and 26.02 patched an XZ decompression heap overflow (CVE-2026-14266). The 26.06 update adds better support for split files made with the Linux split utility and closes another batch of bugs.

The installer is about 2 MB and gives you two front ends: the 7-Zip File Manager window and the 7z.exe command line tool. Both read 7z, XZ, BZIP2, GZIP, TAR, ZIP, ISO and WIM directly, and unpack RAR, CAB, MSI, DMG, HFS, RPM, DEB, CHM and VHD archives. 7z archives use LZMA2 compression, can be split into volumes and can be encrypted with AES-256. Builds ship for x64, ARM64 and 32-bit Windows, and the source is published under LGPL-2.1 with the unRAR restriction.

## Screenshots

![7-Zip 26.06 File Manager on Windows with the folder tree on the left and the C:\Windows\system32 listing on the right](screenshots/7zip-2026-2.png)

![7-Zip File Manager drive list showing total size, free space and filesystem type for each volume](screenshots/7zip-2026-1.png)

<p align="center">
  <a href="https://software-expert.cv/download_7zip-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **7z format with LZMA2:** The native 7z container uses LZMA and LZMA2 with optional BCJ and BCJ2 filters for executables, solid archives, multi-volume splitting and high-dictionary modes. It usually beats ZIP on the same files, and the install includes the 7-Zip benchmark so you can measure the difference on your own machine.
- **AES-256 archive encryption:** 7z archives can be encrypted with AES-256 in CBC mode, including file names, and the same format supports header compression and passwords supplied through the command line for scripted archives.
- **Reads the formats Windows does not:** The same window opens RAR, ISO, WIM, UDF, DMG, HFS, CAB, MSI, RPM, DEB, ARJ, LZH, CHM, VHD, XZ, TAR, GZIP, BZIP2 and ZIP. Windows 11's own Explorer still cannot open many of these, which is why the context menu is the usual way people install it.
- **Explorer context menu:** After a normal install, right-clicking any file or folder in Explorer adds the 7-Zip submenu: Extract Here, Extract to a folder with the archive name, Test Archive, Compress to 7z, ZIP or TAR, plus a CRC SHA entry that computes CRC32, SHA-1, SHA-256 and SHA-384 hashes.
- **File Manager window:** 7zFM is a two-pane file manager with a folder tree, a toolbar for Add, Extract, Test, Copy, Move and Delete, and a preview pane. It opens archives as folders, so you can pull a single file out of an ISO or a 20 GB archive without unpacking the rest.
- **Command line 7z.exe:** The console tool covers add, extract, test, update, list and hash operations with switches like -p for passwords, -v for volumes, -mx for compression level and -spf for full paths. 26.01 added the -spo switch that controls how the output directory path is generated during extraction.
- **Self-extracting archives:** The package includes the 7zSD modules for making self-extracting .exe archives that unpack on machines where 7-Zip is not installed.
- **Open source and free of cost:** 7-Zip is LGPL-2.1 with the unRAR restriction on the RAR decoder. There is no paid edition, no account, no advertising and no installer bundle.

## What's new in 26.06

- **7z format with LZMA2**
- **AES-256 archive encryption**
- **Reads the formats Windows does not**
- **Explorer context menu**

## How to install

1. Open the official download page and get the installer for your architecture (x64, ARM64 or 32-bit) from the landing page.
2. Run the setup and confirm the install folder. The Explorer context menu option is enabled by default; deselect it if you only want the standalone tools.
3. Open 7-Zip File Manager from the Start menu or use the Explorer right-click menu on any file or folder.
4. Right-click a folder and pick 7-Zip -> Add to "name.7z" to pack it. Set Compression level, dictionary size, word size and AES-256 encryption in the dialog before you press OK.
5. To unpack, right-click the archive and choose Extract Here or Extract to "folder\". For split archives, start with the first volume and 7-Zip finds the rest.
6. For scripts, run 7z a archive.7z folder\ from a command prompt, 7z x archive.7z -pPASSWORD -oDEST to extract, and 7z t to verify an archive before deleting the originals.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 11, 10, 8.1, 8, 7, Vista, XP or 2000 | Windows 10/11 x64 |
| Processor | Any x86 CPU; x64 or ARM64 build for 64-bit systems | Multi-core CPU, one thread per core during compression |
| Memory (RAM) | 128 MB minimum | 2 GB or more for solid archives and large dictionaries |
| Disk Space | About 5 MB for the installed application | Free space for extraction, plus the same again for split volumes |
| Graphics | None, the interface is plain Win32 | Any display |
| Privileges | Standard user works for the portable build | Administrator once, to register the Explorer context menu |

## Compatibility

- Windows 11, 10, 8.1, 8, 7, Vista, XP and 2000, in 32-bit and 64-bit builds
- ARM64 Windows devices use the separate arm64 installer published alongside the x64 one
- Shell integration works with Windows Explorer and most third-party file managers that read the standard context menu
- Archive formats read: 7z, ZIP, GZIP, BZIP2, TAR, XZ, WIM, ISO, UDF, RAR, CAB, MSI, DMG, HFS, RPM, DEB, ARJ, LZH, CHM, VHD
- Archive formats written: 7z, ZIP, GZIP, BZIP2, TAR, XZ, WIM, plus self-extracting installers

## FAQ

<details>
<summary>Is 7-Zip free for commercial use?</summary>

Yes. It is published under LGPL-2.1, with the unRAR restriction on the RAR decoder, so you can use it at work, on servers and in commercial projects. There is no paid edition and no licence key.

</details>

<details>
<summary>What changed in version 26.06?</summary>

Released 6 November 2026. Split files created by the Linux split utility now unpack better, and the release closes a set of bugs and vulnerabilities. Earlier 26.xx builds delivered the -spo switch for output paths (26.01), an XZ heap overflow fix in 26.02 (CVE-2026-14266), Joliet ISO and compound archive improvements with a Mark-of-the-Web fix in 26.03 (CVE-2026-58052).

</details>

<details>
<summary>Can 7-Zip open RAR and ISO files?</summary>

Yes. The RAR decoder reads RAR and RAR5 archives through the unRAR code, and ISO, UDF, WIM, DMG and VHD images open like folders, so files can be dragged out one at a time.

</details>

<details>
<summary>Which builds are available for 64-bit Windows?</summary>

The x64 installer (7z2606-x64.exe) covers Intel and AMD machines, and 7z2606-arm64.exe covers Snapdragon and other ARM64 laptops. The 32-bit 7z2606.exe still runs on 64-bit Windows if you need it.

</details>

<details>
<summary>Does 7-Zip need an administrator account?</summary>

No for the portable build or for the command line tool. The Explorer context menu is written to the registry, so that part of the installer asks for administrator rights once.

</details>

<details>
<summary>Where can I download 7-Zip 26.06 for Windows 11/10?</summary>

The official 7-zip.org download page lists the 26.06 installer and the portable archive for x64, ARM64 and 32-bit Windows, with SHA-256 checksums next to each file. Pick the build that matches your Windows architecture and compare the hash before you run it. Requirements, install steps and screenshots are in this guide.

</details>

<details>
<summary>Do I need the ARM64 build on a Copilot+ laptop?</summary>

The x64 package runs under Windows 11 emulation on Arm devices; ARM64 builds are available for console use. Choose the file for your Windows architecture and check the download page description.

</details>

<details>
<summary>How do I verify a 7-Zip download?</summary>

Compare the SHA-256 value of the file you saved with the one published on the 7-zip.org download page. If the values differ, delete the file and download it again.

</details>

## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cv/download_7zip-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the license in the LICENSE file at the repository root. The license covers this repository's own files and does not change any rights in upstream vendor software.
