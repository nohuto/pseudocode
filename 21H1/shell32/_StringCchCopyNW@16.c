/*
 * XREFs of _StringCchCopyNW@16 @ 0x69A16EA9
 * Callers:
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _SheChangeDirExW@4 @ 0x69A1AF30 (_SheChangeDirExW@4.c)
 * Callees:
 *     StringCopyWorkerW_3 @ 0x69A16EF0 (StringCopyWorkerW_3.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchCopyNW@16 @ 0x69A16EA9
 * Reason: Hex-Rays returned no pseudocode for 0x69A16EA9
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A16EA9: mov     edi, edi
 * 0000000069A16EAB: push    ebp; pcchNewDestLength
 * 0000000069A16EAC: mov     ebp, esp
 * 0000000069A16EAE: xor     eax, eax
 * 0000000069A16EB0: test    edx, edx
 * 0000000069A16EB2: jz      short loc_69A16EBC
 * 0000000069A16EB4: cmp     edx, 7FFFFFFFh
 * 0000000069A16EBA: jbe     short loc_69A16EC1
 * 0000000069A16EBC: mov     eax, 80070057h
 * 0000000069A16EC1: test    eax, eax
 * 0000000069A16EC3: js      short loc_69A16EE3
 * 0000000069A16EC5: cmp     dword ptr [ebp+cchDest], 7FFFFFFEh
 * 0000000069A16ECC: jbe     short loc_69A16ED5
 * 0000000069A16ECE: mov     eax, 80070057h
 * 0000000069A16ED3: jmp     short loc_69A16EE7
 * 0000000069A16ED5: push    dword ptr [ebp+cchDest]
 * 0000000069A16ED8: push    [ebp+pszDest]; cchDest
 * 0000000069A16EDB: push    ecx; pszDest
 * 0000000069A16EDC: call    StringCopyWorkerW_3
 * 0000000069A16EE1: jmp     short loc_69A16EEC
 * 0000000069A16EE3: test    edx, edx
 * 0000000069A16EE5: jz      short loc_69A16EEC
 * 0000000069A16EE7: xor     edx, edx
 * 0000000069A16EE9: mov     [ecx], dx
 * 0000000069A16EEC: pop     ebp
 * 0000000069A16EED: retn    8
 */
