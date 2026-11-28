/*
 * XREFs of ?Init@CControlPanelEnum@@QAEJXZ @ 0x698D74BE
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z @ 0x698D7362 (-CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YGX_NPAUControlData@@@Z @ 0x698D7696 (-CPLD_GetRegModulesWorker@@YGX_NPAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YGHPAUControlData@@@Z @ 0x698D76F1 (-CPLD_GetModules@@YGHPAUControlData@@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

/*
 * Hex-Rays decompilation failed for ?Init@CControlPanelEnum@@QAEJXZ @ 0x698D74BE
 * Reason: Hex-Rays returned no pseudocode for 0x698D74BE
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D74BE: mov     edi, edi
 * 00000000698D74C0: push    esi; bool
 * 00000000698D74C1: push    20h ; ' '; cItemGrow
 * 00000000698D74C3: mov     esi, ecx
 * 00000000698D74C5: call    ds:__imp__DPA_Create@4; DPA_Create(x)
 * 00000000698D74CB: mov     [esi+4Ch], eax
 * 00000000698D74CE: test    eax, eax
 * 00000000698D74D0: jz      short loc_698D74F6
 * 00000000698D74D2: lea     ecx, [esi+34h]
 * 00000000698D74D5: call    ?CPLD_GetModules@@YGHPAUControlData@@@Z; CPLD_GetModules(ControlData *)
 * 00000000698D74DA: test    eax, eax
 * 00000000698D74DC: jz      short loc_698D74FD
 * 00000000698D74DE: push    43h ; 'C'; nIndex
 * 00000000698D74E0: call    ds:__imp__GetSystemMetrics@4; GetSystemMetrics(x)
 * 00000000698D74E6: test    eax, eax
 * 00000000698D74E8: jnz     short loc_698D74F2
 * 00000000698D74EA: lea     edx, [esi+34h]
 * 00000000698D74ED: call    ?CPLD_GetRegModulesWorker@@YGX_NPAUControlData@@@Z; CPLD_GetRegModulesWorker(bool,ControlData *)
 * 00000000698D74F2: xor     eax, eax
 * 00000000698D74F4: pop     esi
 * 00000000698D74F5: retn
 * 00000000698D74F6: mov     eax, 8007000Eh
 * 00000000698D74FB: pop     esi
 * 00000000698D74FC: retn
 * 00000000698D74FD: mov     eax, 80004005h
 * 00000000698D7502: pop     esi
 * 00000000698D7503: retn
 */
