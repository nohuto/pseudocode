/*
 * XREFs of _StringCchPrintfW @ 0x69A10DE0
 * Callers:
 *     _SHGetSetFlags@12 @ 0x69A108F8 (_SHGetSetFlags@12.c)
 *     _SHGetSetIconFileIndex@12 @ 0x69A10C78 (_SHGetSetIconFileIndex@12.c)
 *     _AddOneNewTrueTypeFontToFontListA@24 @ 0x69A142BD (_AddOneNewTrueTypeFontToFontListA@24.c)
 *     _AddToFontListCache@28 @ 0x69A144CD (_AddToFontListCache@28.c)
 *     _GetINIData@0 @ 0x69A17C4B (_GetINIData@0.c)
 *     _AddDlgIntValues@12 @ 0x69A1A1F4 (_AddDlgIntValues@12.c)
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 * Callees:
 *     StringVPrintfWorkerW_1 @ 0x69A10E25 (StringVPrintfWorkerW_1.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchPrintfW @ 0x69A10DE0
 * Reason: Hex-Rays returned no pseudocode for 0x69A10DE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A10DE0: mov     edi, edi
 * 0000000069A10DE2: push    ebp; pszFormat
 * 0000000069A10DE3: mov     ebp, esp
 * 0000000069A10DE5: mov     eax, dword ptr [ebp+cchDest]
 * 0000000069A10DE8: xor     ecx, ecx
 * 0000000069A10DEA: push    esi; pcchNewDestLength
 * 0000000069A10DEB: mov     esi, [ebp+pszDest]
 * 0000000069A10DEE: test    eax, eax
 * 0000000069A10DF0: jz      short loc_69A10DF9
 * 0000000069A10DF2: cmp     eax, 7FFFFFFFh
 * 0000000069A10DF7: jbe     short loc_69A10DFE
 * 0000000069A10DF9: mov     ecx, 80070057h
 * 0000000069A10DFE: test    ecx, ecx
 * 0000000069A10E00: js      short loc_69A10E17
 * 0000000069A10E02: lea     ecx, [ebp+pszFormat]
 * 0000000069A10E05: mov     edx, eax
 * 0000000069A10E07: push    ecx
 * 0000000069A10E08: push    dword ptr [ebp+cchDest+4]; cchDest
 * 0000000069A10E0B: push    ecx; pszDest
 * 0000000069A10E0C: mov     ecx, esi
 * 0000000069A10E0E: call    StringVPrintfWorkerW_1
 * 0000000069A10E13: mov     ecx, eax
 * 0000000069A10E15: jmp     short loc_69A10E20
 * 0000000069A10E17: test    eax, eax
 * 0000000069A10E19: jz      short loc_69A10E20
 * 0000000069A10E1B: xor     eax, eax
 * 0000000069A10E1D: mov     [esi], ax
 * 0000000069A10E20: mov     eax, ecx
 * 0000000069A10E22: pop     esi
 * 0000000069A10E23: pop     ebp
 * 0000000069A10E24: retn
 */
