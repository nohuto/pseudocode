/*
 * XREFs of _StringCchCopyW@12 @ 0x103CED67
 * Callers:
 *     _ResourceCStrToStrW@8 @ 0x103CECBD (_ResourceCStrToStrW@8.c)
 * Callees:
 *     StringCopyWorkerW_3 @ 0x103CED9C (StringCopyWorkerW_3.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchCopyW@12 @ 0x103CED67
 * Reason: Hex-Rays returned no pseudocode for 0x103CED67
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103CED67: mov     edi, edi
 * 00000000103CED69: push    ebp; pcchNewDestLength
 * 00000000103CED6A: mov     ebp, esp
 * 00000000103CED6C: xor     eax, eax
 * 00000000103CED6E: test    edx, edx
 * 00000000103CED70: jz      short loc_103CED7A
 * 00000000103CED72: cmp     edx, 7FFFFFFFh
 * 00000000103CED78: jbe     short loc_103CED7F
 * 00000000103CED7A: mov     eax, 80070057h
 * 00000000103CED7F: test    eax, eax
 * 00000000103CED81: js      short loc_103CED8F
 * 00000000103CED83: push    ecx
 * 00000000103CED84: push    [ebp+pszDest]; cchDest
 * 00000000103CED87: push    ecx; pszDest
 * 00000000103CED88: call    StringCopyWorkerW_3
 * 00000000103CED8D: jmp     short loc_103CED98
 * 00000000103CED8F: test    edx, edx
 * 00000000103CED91: jz      short loc_103CED98
 * 00000000103CED93: xor     edx, edx
 * 00000000103CED95: mov     [ecx], dx
 * 00000000103CED98: pop     ebp
 * 00000000103CED99: retn    4
 */
