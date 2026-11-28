/*
 * XREFs of ?v_SetRemovedChangeCount@CStartMenuPin@@MAEJK@Z @ 0x69B2F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_SetRemovedChangeCount@CStartMenuPin@@MAEJK@Z @ 0x69B2F3A0
 * Reason: Hex-Rays returned no pseudocode for 0x69B2F3A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B2F3A0: mov     edi, edi
 * 0000000069B2F3A2: push    ebp; unsigned __int16 *
 * 0000000069B2F3A3: mov     ebp, esp
 * 0000000069B2F3A5: push    [ebp+arg_0]; unsigned __int16 *
 * 0000000069B2F3A8: mov     edx, offset aSoftwareMicros_171; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069B2F3AD: mov     ecx, 80000001h
 * 0000000069B2F3B2: push    offset stru_69846F1C; lpValueName
 * 0000000069B2F3B7: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069B2F3BC: pop     ebp
 * 0000000069B2F3BD: retn    4
 */
