/*
 * XREFs of ?v_SetPinStreamVersion@CTaskbandPin@@UAEJK@Z @ 0x69BA0BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_SetPinStreamVersion@CTaskbandPin@@UAEJK@Z @ 0x69BA0BA0
 * Reason: Hex-Rays returned no pseudocode for 0x69BA0BA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA0BA0: mov     edi, edi
 * 0000000069BA0BA2: push    ebp; unsigned __int16 *
 * 0000000069BA0BA3: mov     ebp, esp
 * 0000000069BA0BA5: push    [ebp+arg_0]; unsigned __int16 *
 * 0000000069BA0BA8: mov     edx, offset aSoftwareMicros_27; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069BA0BAD: mov     ecx, 80000001h
 * 0000000069BA0BB2: push    offset stru_69841750; lpValueName
 * 0000000069BA0BB7: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069BA0BBC: pop     ebp
 * 0000000069BA0BBD: retn    4
 */
