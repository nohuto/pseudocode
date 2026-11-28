/*
 * XREFs of ?SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10102434
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UAGJXZ @ 0x101230C0 (-PerformDelayedInitialization@TabletModeController@@UAGJXZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10102434
 * Reason: Hex-Rays returned no pseudocode for 0x10102434
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010102434: mov     edi, edi
 * 0000000010102436: push    ebp; unsigned __int16 *
 * 0000000010102437: mov     ebp, esp
 * 0000000010102439: xor     eax, eax
 * 000000001010243B: mov     edx, offset aSoftwareMicros_0; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000010102440: cmp     [ebp+arg_0], 1
 * 0000000010102444: mov     ecx, 80000001h
 * 0000000010102449: setz    al
 * 000000001010244C: push    eax; unsigned __int16 *
 * 000000001010244D: push    offset stru_100375CC; lpValueName
 * 0000000010102452: call    ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z; SHRegSetBOOL(HKEY__ *,ushort const *,ushort const *,int)
 * 0000000010102457: pop     ebp
 * 0000000010102458: retn    4
 */
