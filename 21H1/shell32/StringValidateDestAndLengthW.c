/*
 * XREFs of StringValidateDestAndLengthW @ 0x69A46E11
 * Callers:
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?StringCbCatNW@@YGJPAGIPBGI@Z @ 0x69CEBE5B (-StringCbCatNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCbCatW@@YGJPAGIPBG@Z @ 0x69CEBEA6 (-StringCbCatW@@YGJPAGIPBG@Z.c)
 * Callees:
 *     StringLengthWorkerW_2 @ 0x69A19409 (StringLengthWorkerW_2.c)
 */

/*
 * Hex-Rays decompilation failed for StringValidateDestAndLengthW @ 0x69A46E11
 * Reason: Hex-Rays returned no pseudocode for 0x69A46E11
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A46E11: mov     edi, edi
 * 0000000069A46E13: push    ebp
 * 0000000069A46E14: mov     ebp, esp
 * 0000000069A46E16: push    esi; cchMax
 * 0000000069A46E17: xor     esi, esi
 * 0000000069A46E19: test    edx, edx
 * 0000000069A46E1B: jz      short loc_69A46E25
 * 0000000069A46E1D: cmp     edx, 7FFFFFFFh
 * 0000000069A46E23: jbe     short loc_69A46E2A
 * 0000000069A46E25: mov     esi, 80070057h
 * 0000000069A46E2A: test    esi, esi
 * 0000000069A46E2C: js      short loc_69A46E3A
 * 0000000069A46E2E: push    [ebp+pszDest]; psz
 * 0000000069A46E31: call    StringLengthWorkerW_2
 * 0000000069A46E36: mov     esi, eax
 * 0000000069A46E38: jmp     short loc_69A46E40
 * 0000000069A46E3A: mov     eax, [ebp+pszDest]
 * 0000000069A46E3D: and     dword ptr [eax], 0
 * 0000000069A46E40: mov     eax, esi
 * 0000000069A46E42: pop     esi
 * 0000000069A46E43: pop     ebp
 * 0000000069A46E44: retn    8
 */
