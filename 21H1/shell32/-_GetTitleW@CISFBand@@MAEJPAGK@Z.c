/*
 * XREFs of ?_GetTitleW@CISFBand@@MAEJPAGK@Z @ 0x69CD0020
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetTitleW@CISFBand@@MAEJPAGK@Z @ 0x69CD0020
 * Reason: Hex-Rays returned no pseudocode for 0x69CD0020
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CD0020: mov     edi, edi
 * 0000000069CD0022: push    ebp; unsigned int
 * 0000000069CD0023: mov     ebp, esp
 * 0000000069CD0025: mov     edx, [ebp+pszBuf]
 * 0000000069CD0028: mov     eax, 80070057h
 * 0000000069CD002D: test    edx, edx
 * 0000000069CD002F: jz      short loc_69CD0054
 * 0000000069CD0031: push    esi
 * 0000000069CD0032: xor     esi, esi
 * 0000000069CD0034: mov     eax, 80004005h
 * 0000000069CD0039: mov     [edx], si
 * 0000000069CD003C: mov     ecx, [ecx+0CCh]
 * 0000000069CD0042: pop     esi
 * 0000000069CD0043: test    ecx, ecx
 * 0000000069CD0045: jz      short loc_69CD0054
 * 0000000069CD0047: push    0; unsigned __int16 *
 * 0000000069CD0049: push    [ebp+cchBuf]; cchBuf
 * 0000000069CD004C: push    edx; pszBuf
 * 0000000069CD004D: xor     edx, edx
 * 0000000069CD004F: call    ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z; SHGetNameAndFlagsW(_ITEMIDLIST_ABSOLUTE const *,ulong,ushort *,uint,ulong *)
 * 0000000069CD0054: pop     ebp
 * 0000000069CD0055: retn    8
 */
