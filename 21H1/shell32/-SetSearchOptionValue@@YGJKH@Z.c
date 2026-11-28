/*
 * XREFs of ?SetSearchOptionValue@@YGJKH@Z @ 0x69CEBD85
 * Callers:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95A79 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetSearchOptionValue@@YGJKH@Z @ 0x69CEBD85
 * Reason: Hex-Rays returned no pseudocode for 0x69CEBD85
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CEBD85: mov     edx, ds:off_6982CD8C; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069CEBD8B: mov     ecx, 80000001h
 * 0000000069CEBD90: push    esi; unsigned __int16 *
 * 0000000069CEBD91: push    1; unsigned __int16 *
 * 0000000069CEBD93: push    ds:lpValueName; lpValueName
 * 0000000069CEBD99: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069CEBD9E: push    1; id
 * 0000000069CEBDA0: mov     esi, eax
 * 0000000069CEBDA2: call    ds:__imp__SHGlobalCounterIncrement@4; SHGlobalCounterIncrement(x)
 * 0000000069CEBDA8: mov     eax, esi
 * 0000000069CEBDAA: pop     esi
 * 0000000069CEBDAB: retn
 */
