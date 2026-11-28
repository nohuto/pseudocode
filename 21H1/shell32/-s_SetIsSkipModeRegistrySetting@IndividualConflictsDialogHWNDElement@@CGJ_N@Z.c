/*
 * XREFs of ?s_SetIsSkipModeRegistrySetting@IndividualConflictsDialogHWNDElement@@CGJ_N@Z @ 0x69C36B64
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630 (-OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_SetIsSkipModeRegistrySetting@IndividualConflictsDialogHWNDElement@@CGJ_N@Z @ 0x69C36B64
 * Reason: Hex-Rays returned no pseudocode for 0x69C36B64
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C36B64: movzx   eax, cl
 * 0000000069C36B67: mov     edx, offset aSoftwareMicros_190; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069C36B6C: push    eax; unsigned __int16 *
 * 0000000069C36B6D: push    offset stru_69894CB8; lpValueName
 * 0000000069C36B72: mov     ecx, 80000001h
 * 0000000069C36B77: call    ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z; SHRegSetBOOL(HKEY__ *,ushort const *,ushort const *,int)
 * 0000000069C36B7C: retn
 */
