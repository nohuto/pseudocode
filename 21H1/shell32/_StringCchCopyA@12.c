/*
 * XREFs of _StringCchCopyA@12 @ 0x69A100E4
 * Callers:
 *     _DoEnvironmentSubstA@8 @ 0x69A10010 (_DoEnvironmentSubstA@8.c)
 *     _GetFntData@20 @ 0x69A12B60 (_GetFntData@20.c)
 *     _GetNt31Data@20 @ 0x69A12FB0 (_GetNt31Data@20.c)
 *     _GetNt40Data@20 @ 0x69A13020 (_GetNt40Data@20.c)
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 *     _SetNt31Data@20 @ 0x69A13CD0 (_SetNt31Data@20.c)
 *     _SetNt40Data@20 @ 0x69A13D30 (_SetNt40Data@20.c)
 *     _SetPrgData@20 @ 0x69A13F50 (_SetPrgData@20.c)
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _AddGroupData@16 @ 0x69A177E6 (_AddGroupData@16.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _ResizePIFData@8 @ 0x69A1929C (_ResizePIFData@8.c)
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _PifMgr_WCtoMBPath@12 @ 0x69A1A3F5 (_PifMgr_WCtoMBPath@12.c)
 *     _lstrcpyfnameA@12 @ 0x69A1A991 (_lstrcpyfnameA@12.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x69A10117 (StringCopyWorkerA_0.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchCopyA@12 @ 0x69A100E4
 * Reason: Hex-Rays returned no pseudocode for 0x69A100E4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A100E4: mov     edi, edi
 * 0000000069A100E6: push    ebp; pcchNewDestLength
 * 0000000069A100E7: mov     ebp, esp
 * 0000000069A100E9: xor     eax, eax
 * 0000000069A100EB: test    edx, edx
 * 0000000069A100ED: jz      short loc_69A100F7
 * 0000000069A100EF: cmp     edx, 7FFFFFFFh
 * 0000000069A100F5: jbe     short loc_69A100FC
 * 0000000069A100F7: mov     eax, 80070057h
 * 0000000069A100FC: test    eax, eax
 * 0000000069A100FE: js      short loc_69A1010C
 * 0000000069A10100: push    ecx
 * 0000000069A10101: push    [ebp+pszDest]; cchDest
 * 0000000069A10104: push    ecx; pszDest
 * 0000000069A10105: call    StringCopyWorkerA_0
 * 0000000069A1010A: jmp     short loc_69A10113
 * 0000000069A1010C: test    edx, edx
 * 0000000069A1010E: jz      short loc_69A10113
 * 0000000069A10110: mov     byte ptr [ecx], 0
 * 0000000069A10113: pop     ebp
 * 0000000069A10114: retn    4
 */
