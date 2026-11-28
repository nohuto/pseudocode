/*
 * XREFs of _SHGetFileInfoWStub@20 @ 0x69913870
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 */

/*
 * Hex-Rays decompilation failed for _SHGetFileInfoWStub@20 @ 0x69913870
 * Reason: Hex-Rays returned no pseudocode for 0x69913870
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069913870: mov     edi, edi
 * 0000000069913872: push    ebp; cbFileInfo
 * 0000000069913873: mov     ebp, esp
 * 0000000069913875: push    [ebp+uFlags]; psfi
 * 0000000069913878: mov     edx, [ebp+dwFileAttributes]
 * 000000006991387B: push    ecx; dwFileAttributes
 * 000000006991387C: push    [ebp+psfi]; pszPath
 * 000000006991387F: mov     ecx, [ebp+pszPath]
 * 0000000069913882: call    _SHGetFileInfoW@20; SHGetFileInfoW(x,x,x,x,x)
 * 0000000069913887: pop     ebp
 * 0000000069913888: retn    14h
 */
