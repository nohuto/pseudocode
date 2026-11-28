/*
 * XREFs of ?DisableInfoBar@CInfoBarManager@@UAGJPBG@Z @ 0x69BC4F40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DisableInfoBar@CInfoBarManager@@UAGJPBG@Z @ 0x69BC4F40
 * Reason: Hex-Rays returned no pseudocode for 0x69BC4F40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BC4F40: mov     edi, edi
 * 0000000069BC4F42: push    ebp; unsigned __int16 *
 * 0000000069BC4F43: mov     ebp, esp
 * 0000000069BC4F45: push    1; unsigned __int16 *
 * 0000000069BC4F47: push    [ebp+lpValueName]; lpValueName
 * 0000000069BC4F4A: mov     edx, offset aSoftwareMicros_73; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069BC4F4F: mov     ecx, 80000001h
 * 0000000069BC4F54: call    ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z; SHRegSetBOOL(HKEY__ *,ushort const *,ushort const *,int)
 * 0000000069BC4F59: pop     ebp
 * 0000000069BC4F5A: retn    8
 */
