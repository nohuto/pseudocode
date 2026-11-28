/*
 * XREFs of ?v_SetPinStreamVersion@CStartMenuPin@@UAEJK@Z @ 0x69B2F380
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_SetPinStreamVersion@CStartMenuPin@@UAEJK@Z @ 0x69B2F380
 * Reason: Hex-Rays returned no pseudocode for 0x69B2F380
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B2F380: mov     edi, edi
 * 0000000069B2F382: push    ebp; unsigned __int16 *
 * 0000000069B2F383: mov     ebp, esp
 * 0000000069B2F385: push    [ebp+arg_0]; unsigned __int16 *
 * 0000000069B2F388: mov     edx, offset aSoftwareMicros_171; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069B2F38D: mov     ecx, 80000001h
 * 0000000069B2F392: push    offset stru_69841750; lpValueName
 * 0000000069B2F397: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069B2F39C: pop     ebp
 * 0000000069B2F39D: retn    4
 */
