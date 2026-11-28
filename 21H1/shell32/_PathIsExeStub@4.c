/*
 * XREFs of _PathIsExeStub@4 @ 0x698CA1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _PathIsExeStub@4 @ 0x698CA1F0
 * Reason: Hex-Rays returned no pseudocode for 0x698CA1F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698CA1F0: mov     edi, edi
 * 00000000698CA1F2: push    ebp; unsigned __int16 *
 * 00000000698CA1F3: mov     ebp, esp
 * 00000000698CA1F5: push    [ebp+pszPath]; pszPath
 * 00000000698CA1F8: call    ds:__imp__PathFindExtensionW@4; PathFindExtensionW(x)
 * 00000000698CA1FE: mov     edx, eax
 * 00000000698CA200: mov     ecx, offset aCmd_2; ".cmd"
 * 00000000698CA205: call    ?OnExtList@@YGHPBG0@Z; OnExtList(ushort const *,ushort const *)
 * 00000000698CA20A: pop     ebp
 * 00000000698CA20B: retn    4
 */
