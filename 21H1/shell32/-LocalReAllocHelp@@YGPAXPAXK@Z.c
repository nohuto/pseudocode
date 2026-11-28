/*
 * XREFs of ?LocalReAllocHelp@@YGPAXPAXK@Z @ 0x698D5DE6
 * Callers:
 *     ?Advise@CConnectionPoint@@UAGJPAUIUnknown@@PAK@Z @ 0x698D5BE0 (-Advise@CConnectionPoint@@UAGJPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?LocalReAllocHelp@@YGPAXPAXK@Z @ 0x698D5DE6
 * Reason: Hex-Rays returned no pseudocode for 0x698D5DE6
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D5DE6: test    edx, edx
 * 00000000698D5DE8: jz      loc_699F6497
 * 00000000698D5DEE: test    ecx, ecx
 * 00000000698D5DF0: jnz     short loc_698D5DFC
 * 00000000698D5DF2: push    edx; uBytes
 * 00000000698D5DF3: push    40h ; '@'; uFlags
 * 00000000698D5DF5: call    ds:__imp__LocalAlloc@8; LocalAlloc(x,x)
 * 00000000698D5DFB: retn
 * 00000000698D5DFC: push    42h ; 'B'
 * 00000000698D5DFE: push    edx; uBytes
 * 00000000698D5DFF: push    ecx; hMem
 * 00000000698D5E00: call    ds:__imp__LocalReAlloc@12; LocalReAlloc(x,x,x)
 * 00000000698D5E06: retn
 * 00000000699F6497: push    ecx; hMem
 * 00000000699F6498: call    ds:__imp__LocalFree@4; LocalFree(x)
 * 00000000699F649E: xor     eax, eax
 * 00000000699F64A0: retn
 */
