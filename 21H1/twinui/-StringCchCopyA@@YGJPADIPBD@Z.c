/*
 * XREFs of ?StringCchCopyA@@YGJPADIPBD@Z @ 0x1011ADD8
 * Callers:
 *     ?GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z @ 0x1011AD10 (-GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x1011AE0D (StringCopyWorkerA.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchCopyA@@YGJPADIPBD@Z @ 0x1011ADD8
 * Reason: Hex-Rays returned no pseudocode for 0x1011ADD8
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001011ADD8: mov     edi, edi
 * 000000001011ADDA: push    ebp; pcchNewDestLength
 * 000000001011ADDB: mov     ebp, esp
 * 000000001011ADDD: xor     eax, eax
 * 000000001011ADDF: test    edx, edx
 * 000000001011ADE1: jz      short loc_1011ADFD
 * 000000001011ADE3: cmp     edx, 7FFFFFFFh
 * 000000001011ADE9: ja      short loc_1011ADFD
 * 000000001011ADEB: test    eax, eax
 * 000000001011ADED: js      short loc_1011AE04
 * 000000001011ADEF: push    ecx
 * 000000001011ADF0: push    dword ptr [ebp+cchDest]; cchDest
 * 000000001011ADF3: push    ecx; pszDest
 * 000000001011ADF4: call    StringCopyWorkerA
 * 000000001011ADF9: pop     ebp
 * 000000001011ADFA: retn    4
 * 000000001011ADFD: mov     eax, 80070057h
 * 000000001011AE02: jmp     short loc_1011ADEB
 * 000000001011AE04: test    edx, edx
 * 000000001011AE06: jz      short loc_1011ADF9
 * 000000001011AE08: mov     byte ptr [ecx], 0
 * 000000001011AE0B: jmp     short loc_1011ADF9
 */
