/*
 * XREFs of _StringCchCopyW@12 @ 0x699207F0
 * Callers:
 *     _HasExtension@4 @ 0x698B5060 (_HasExtension@4.c)
 *     _ResourceCStrToStrW@8 @ 0x698BEC90 (_ResourceCStrToStrW@8.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     _DoEnvironmentSubstW@8 @ 0x69A10080 (_DoEnvironmentSubstW@8.c)
 *     _ExtractAssociatedIconExW@16 @ 0x69A102D0 (_ExtractAssociatedIconExW@16.c)
 *     _SHGetPrivateProfileStringEx@28 @ 0x69A107F0 (_SHGetPrivateProfileStringEx@28.c)
 *     _GetDefaultIconImageName@8 @ 0x69A1221D (_GetDefaultIconImageName@8.c)
 *     _InitPickIconDlg@8 @ 0x69A12356 (_InitPickIconDlg@8.c)
 *     _PickIconDlgProc@16 @ 0x69A124F0 (_PickIconDlgProc@16.c)
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 *     _GetNt40Data@20 @ 0x69A13020 (_GetNt40Data@20.c)
 *     _SetNt40Data@20 @ 0x69A13D30 (_SetNt40Data@20.c)
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _InitWorkDir@12 @ 0x69A16DEB (_InitWorkDir@12.c)
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _GetINIData@0 @ 0x69A17C4B (_GetINIData@0.c)
 *     _GetPIFDir@4 @ 0x69A17F4D (_GetPIFDir@4.c)
 *     _OpenPIFFile@8 @ 0x69A182DF (_OpenPIFFile@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _InitPrgDlg@8 @ 0x69A19F72 (_InitPrgDlg@8.c)
 *     _LoadPIFIcon@8 @ 0x69A1A180 (_LoadPIFIcon@8.c)
 *     _SheChangeDirExW@4 @ 0x69A1AF30 (_SheChangeDirExW@4.c)
 *     _SheChangeDirW@4 @ 0x69A1B1CA (_SheChangeDirW@4.c)
 *     _SheGetDirW@8 @ 0x69A1B451 (_SheGetDirW@8.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 *     _AppendNTPathWithAutoexecPath@12 @ 0x69A1BA5C (_AppendNTPathWithAutoexecPath@12.c)
 *     _BuildEnvironmentPath@12 @ 0x69A1BB55 (_BuildEnvironmentPath@12.c)
 *     _ProcessCommand@8 @ 0x69A1C232 (_ProcessCommand@8.c)
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 *     _SetUserEnvironmentVariable@16 @ 0x69A1CE0B (_SetUserEnvironmentVariable@16.c)
 *     _AddToDirList@8 @ 0x69A1D139 (_AddToDirList@8.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchCopyW@12 @ 0x699207F0
 * Reason: Hex-Rays returned no pseudocode for 0x699207F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699207F0: mov     edi, edi
 * 00000000699207F2: push    ebp; pcchNewDestLength
 * 00000000699207F3: mov     ebp, esp
 * 00000000699207F5: xor     eax, eax
 * 00000000699207F7: test    edx, edx
 * 00000000699207F9: jz      short loc_69920819
 * 00000000699207FB: cmp     edx, 7FFFFFFFh
 * 0000000069920801: ja      short loc_69920819
 * 0000000069920803: test    eax, eax
 * 0000000069920805: js      loc_699E2980
 * 000000006992080B: push    ecx
 * 000000006992080C: push    [ebp+pszDest]; cchDest
 * 000000006992080F: push    ecx; pszDest
 * 0000000069920810: call    StringCopyWorkerW_0
 * 0000000069920815: pop     ebp
 * 0000000069920816: retn    4
 * 0000000069920819: mov     eax, 80070057h
 * 000000006992081E: jmp     short loc_69920803
 * 00000000699E2980: test    edx, edx
 * 00000000699E2982: jz      loc_69920815
 * 00000000699E2988: xor     edx, edx
 * 00000000699E298A: mov     [ecx], dx
 * 00000000699E298D: jmp     loc_69920815
 */
