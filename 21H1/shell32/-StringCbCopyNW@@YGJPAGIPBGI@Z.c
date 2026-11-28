/*
 * XREFs of ?StringCbCopyNW@@YGJPAGIPBGI@Z @ 0x69AD8064
 * Callers:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AAEJXZ @ 0x69AD85AA (-_GetComputerAccountDomainName@CSidResolver@@AAEJXZ.c)
 *     _SHTranslateSIDToName@8 @ 0x69CEC293 (_SHTranslateSIDToName@8.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x6996E5F9 (StringCopyWorkerW_1.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCbCopyNW@@YGJPAGIPBGI@Z @ 0x69AD8064
 * Reason: Hex-Rays returned no pseudocode for 0x69AD8064
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD8064: mov     edi, edi
 * 0000000069AD8066: push    ebp; pszSrc
 * 0000000069AD8067: mov     ebp, esp
 * 0000000069AD8069: shr     edx, 1
 * 0000000069AD806B: mov     eax, edx
 * 0000000069AD806D: neg     eax
 * 0000000069AD806F: push    esi; pcchNewDestLength
 * 0000000069AD8070: sbb     eax, eax
 * 0000000069AD8072: mov     esi, 80070057h
 * 0000000069AD8077: and     eax, 7FF8FFA9h
 * 0000000069AD807C: add     eax, esi
 * 0000000069AD807E: test    edx, edx
 * 0000000069AD8080: jz      short loc_69AD80A1
 * 0000000069AD8082: mov     eax, dword ptr [ebp+cchDest+4]
 * 0000000069AD8085: shr     eax, 1
 * 0000000069AD8087: cmp     eax, 7FFFFFFEh
 * 0000000069AD808C: jbe     short loc_69AD8097
 * 0000000069AD808E: xor     edx, edx
 * 0000000069AD8090: mov     eax, esi
 * 0000000069AD8092: mov     [ecx], dx
 * 0000000069AD8095: jmp     short loc_69AD80A1
 * 0000000069AD8097: push    eax
 * 0000000069AD8098: push    dword ptr [ebp+cchDest]; cchDest
 * 0000000069AD809B: push    ecx; pszDest
 * 0000000069AD809C: call    StringCopyWorkerW_1
 * 0000000069AD80A1: pop     esi
 * 0000000069AD80A2: pop     ebp
 * 0000000069AD80A3: retn    8
 */
