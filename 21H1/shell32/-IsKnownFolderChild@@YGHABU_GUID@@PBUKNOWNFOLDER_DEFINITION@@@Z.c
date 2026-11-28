/*
 * XREFs of ?IsKnownFolderChild@@YGHABU_GUID@@PBUKNOWNFOLDER_DEFINITION@@@Z @ 0x69C26061
 * Callers:
 *     ?IsUnderKnownFolder@@YGHHABU_GUID@@PAUIKnownFolder@@@Z @ 0x69C26091 (-IsUnderKnownFolder@@YGHHABU_GUID@@PAUIKnownFolder@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsKnownFolderChild@@YGHABU_GUID@@PBUKNOWNFOLDER_DEFINITION@@@Z @ 0x69C26061
 * Reason: Hex-Rays returned no pseudocode for 0x69C26061
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C26061: mov     edi, edi
 * 0000000069C26063: push    esi; struct _GUID *
 * 0000000069C26064: mov     esi, edx
 * 0000000069C26066: mov     edx, ecx
 * 0000000069C26068: lea     ecx, [esi+0Ch]
 * 0000000069C2606B: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069C26070: test    eax, eax
 * 0000000069C26072: jz      short loc_69C2608D
 * 0000000069C26074: cmp     dword ptr [esi+1Ch], 0
 * 0000000069C26078: jz      short loc_69C2608D
 * 0000000069C2607A: push    dword ptr [esi+1Ch]; pszPath
 * 0000000069C2607D: call    ds:__imp__PathFindFileNameW@4; PathFindFileNameW(x)
 * 0000000069C26083: cmp     [esi+1Ch], eax
 * 0000000069C26086: jnz     short loc_69C2608D
 * 0000000069C26088: xor     eax, eax
 * 0000000069C2608A: inc     eax
 * 0000000069C2608B: pop     esi
 * 0000000069C2608C: retn
 * 0000000069C2608D: xor     eax, eax
 * 0000000069C2608F: pop     esi
 * 0000000069C26090: retn
 */
