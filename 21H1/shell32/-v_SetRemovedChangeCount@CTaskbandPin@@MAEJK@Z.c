/*
 * XREFs of ?v_SetRemovedChangeCount@CTaskbandPin@@MAEJK@Z @ 0x69BA0BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_SetRemovedChangeCount@CTaskbandPin@@MAEJK@Z @ 0x69BA0BC0
 * Reason: Hex-Rays returned no pseudocode for 0x69BA0BC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA0BC0: mov     edi, edi
 * 0000000069BA0BC2: push    ebp; unsigned __int16 *
 * 0000000069BA0BC3: mov     ebp, esp
 * 0000000069BA0BC5: push    [ebp+arg_0]; unsigned __int16 *
 * 0000000069BA0BC8: mov     edx, offset aSoftwareMicros_27; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069BA0BCD: mov     ecx, 80000001h
 * 0000000069BA0BD2: push    offset stru_69846F1C; lpValueName
 * 0000000069BA0BD7: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069BA0BDC: pop     ebp
 * 0000000069BA0BDD: retn    4
 */
