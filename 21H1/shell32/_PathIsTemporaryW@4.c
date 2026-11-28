/*
 * XREFs of _PathIsTemporaryW@4 @ 0x698DE680
 * Callers:
 *     _PathIsTemporaryA@4 @ 0x69A7DB50 (_PathIsTemporaryA@4.c)
 * Callees:
 *     ?PathIsInsideTemporaryFolder@@YGH_NPBG@Z @ 0x698DE6B1 (-PathIsInsideTemporaryFolder@@YGH_NPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _PathIsTemporaryW@4 @ 0x698DE680
 * Reason: Hex-Rays returned no pseudocode for 0x698DE680
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698DE680: mov     edi, edi
 * 00000000698DE682: push    ebp; bool
 * 00000000698DE683: mov     ebp, esp
 * 00000000698DE685: push    [ebp+lpFileName]; lpFileName
 * 00000000698DE688: call    ds:__imp__GetFileAttributesW@4; GetFileAttributesW(x)
 * 00000000698DE68E: cmp     eax, 0FFFFFFFFh
 * 00000000698DE691: jz      short loc_698DE6AD
 * 00000000698DE693: test    eax, 100h
 * 00000000698DE698: jnz     short loc_698DE6A8
 * 00000000698DE69A: mov     cl, 1
 * 00000000698DE69C: mov     edx, [ebp+lpFileName]
 * 00000000698DE69F: call    ?PathIsInsideTemporaryFolder@@YGH_NPBG@Z; PathIsInsideTemporaryFolder(bool,ushort const *)
 * 00000000698DE6A4: pop     ebp
 * 00000000698DE6A5: retn    4
 * 00000000698DE6A8: xor     eax, eax
 * 00000000698DE6AA: inc     eax
 * 00000000698DE6AB: jmp     short loc_698DE6A4
 * 00000000698DE6AD: xor     cl, cl
 * 00000000698DE6AF: jmp     short loc_698DE69C
 */
