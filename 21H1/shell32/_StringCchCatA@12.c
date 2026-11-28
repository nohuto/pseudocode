/*
 * XREFs of _StringCchCatA@12 @ 0x69A14249
 * Callers:
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x69A10117 (StringCopyWorkerA_0.c)
 *     StringLengthWorkerA_0 @ 0x69A1427B (StringLengthWorkerA_0.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchCatA@12 @ 0x69A14249
 * Reason: Hex-Rays returned no pseudocode for 0x69A14249
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A14249: mov     edi, edi
 * 0000000069A1424B: push    ebp; pcchLength
 * 0000000069A1424C: mov     ebp, esp
 * 0000000069A1424E: push    ecx; pszSrc
 * 0000000069A1424F: push    esi; cchMax
 * 0000000069A14250: lea     eax, [ebp+psz]
 * 0000000069A14253: mov     esi, ecx
 * 0000000069A14255: push    eax; psz
 * 0000000069A14256: call    StringLengthWorkerA_0
 * 0000000069A1425B: test    eax, eax
 * 0000000069A1425D: js      short loc_69A14276
 * 0000000069A1425F: mov     eax, dword ptr [ebp+psz]
 * 0000000069A14262: mov     edx, 80h
 * 0000000069A14267: push    ecx
 * 0000000069A14268: push    [ebp+pszDest]; cchDest
 * 0000000069A1426B: sub     edx, eax
 * 0000000069A1426D: push    ecx; pszDest
 * 0000000069A1426E: lea     ecx, [eax+esi]
 * 0000000069A14271: call    StringCopyWorkerA_0
 * 0000000069A14276: pop     esi
 * 0000000069A14277: leave
 * 0000000069A14278: retn    4
 */
