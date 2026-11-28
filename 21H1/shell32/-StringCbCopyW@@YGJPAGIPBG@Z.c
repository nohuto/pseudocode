/*
 * XREFs of ?StringCbCopyW@@YGJPAGIPBG@Z @ 0x69CAF2DC
 * Callers:
 *     _SHCreateUserPictureFromPictureBytes@24 @ 0x69CAFDDC (_SHCreateUserPictureFromPictureBytes@24.c)
 * Callees:
 *     StringCopyWorkerW_4 @ 0x69A193B9 (StringCopyWorkerW_4.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCbCopyW@@YGJPAGIPBG@Z @ 0x69CAF2DC
 * Reason: Hex-Rays returned no pseudocode for 0x69CAF2DC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CAF2DC: mov     edi, edi
 * 0000000069CAF2DE: push    ebp; pcchNewDestLength
 * 0000000069CAF2DF: mov     ebp, esp
 * 0000000069CAF2E1: shr     edx, 1
 * 0000000069CAF2E3: mov     eax, edx
 * 0000000069CAF2E5: neg     eax
 * 0000000069CAF2E7: sbb     eax, eax
 * 0000000069CAF2E9: and     eax, 7FF8FFA9h
 * 0000000069CAF2EE: add     eax, 80070057h
 * 0000000069CAF2F3: test    edx, edx
 * 0000000069CAF2F5: jz      short loc_69CAF301
 * 0000000069CAF2F7: push    ecx
 * 0000000069CAF2F8: push    dword ptr [ebp+cchDest]; cchDest
 * 0000000069CAF2FB: push    ecx; pszDest
 * 0000000069CAF2FC: call    StringCopyWorkerW_4
 * 0000000069CAF301: pop     ebp
 * 0000000069CAF302: retn    4
 */
