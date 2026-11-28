/*
 * XREFs of _IsWinExe@4 @ 0x69A170E8
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 */

/*
 * Hex-Rays decompilation failed for _IsWinExe@4 @ 0x69A170E8
 * Reason: Hex-Rays returned no pseudocode for 0x69A170E8
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A170E8: mov     edi, edi
 * 0000000069A170EA: push    esi; cbFileInfo
 * 0000000069A170EB: push    2000h; psfi
 * 0000000069A170F0: push    ecx; dwFileAttributes
 * 0000000069A170F1: xor     esi, esi
 * 0000000069A170F3: xor     edx, edx
 * 0000000069A170F5: push    esi; pszPath
 * 0000000069A170F6: call    _SHGetFileInfoW@20; SHGetFileInfoW(x,x,x,x,x)
 * 0000000069A170FB: test    eax, eax
 * 0000000069A170FD: jz      short loc_69A1710A
 * 0000000069A170FF: mov     ecx, 5A4Dh
 * 0000000069A17104: cmp     ax, cx
 * 0000000069A17107: jz      short loc_69A1710A
 * 0000000069A17109: inc     esi
 * 0000000069A1710A: mov     eax, esi
 * 0000000069A1710C: pop     esi
 * 0000000069A1710D: retn
 */
