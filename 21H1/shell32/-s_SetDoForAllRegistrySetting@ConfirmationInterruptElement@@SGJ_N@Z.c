/*
 * XREFs of ?s_SetDoForAllRegistrySetting@ConfirmationInterruptElement@@SGJ_N@Z @ 0x69B2D55E
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_SetDoForAllRegistrySetting@ConfirmationInterruptElement@@SGJ_N@Z @ 0x69B2D55E
 * Reason: Hex-Rays returned no pseudocode for 0x69B2D55E
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B2D55E: movzx   eax, cl
 * 0000000069B2D561: mov     edx, offset aSoftwareMicros_58; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069B2D566: push    eax; unsigned __int16 *
 * 0000000069B2D567: push    offset stru_69885E5C; lpValueName
 * 0000000069B2D56C: mov     ecx, 80000001h
 * 0000000069B2D571: call    ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z; SHRegSetBOOL(HKEY__ *,ushort const *,ushort const *,int)
 * 0000000069B2D576: retn
 */
