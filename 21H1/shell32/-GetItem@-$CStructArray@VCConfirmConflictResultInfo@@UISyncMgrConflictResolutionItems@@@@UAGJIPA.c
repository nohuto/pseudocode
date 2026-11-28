/*
 * XREFs of ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x69BF82F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z @ 0x69BFA1E1 (-s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x69BF82F0
 * Reason: Hex-Rays returned no pseudocode for 0x69BF82F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BF82F0: mov     edi, edi
 * 0000000069BF82F2: push    ebp; struct CONFIRM_CONFLICT_RESULT_INFO *
 * 0000000069BF82F3: mov     ebp, esp
 * 0000000069BF82F5: mov     eax, [ebp+arg_0]
 * 0000000069BF82F8: mov     ecx, [ebp+arg_4]
 * 0000000069BF82FB: cmp     ecx, [eax+8]
 * 0000000069BF82FE: jb      short loc_69BF8307
 * 0000000069BF8300: mov     eax, 80070057h
 * 0000000069BF8305: jmp     short loc_69BF8315
 * 0000000069BF8307: mov     eax, [eax+0Ch]
 * 0000000069BF830A: lea     edx, [eax+ecx*8]
 * 0000000069BF830D: mov     ecx, [ebp+arg_8]
 * 0000000069BF8310: call    ?s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z; CConfirmConflictResultInfo::s_Duplicate(CONFIRM_CONFLICT_RESULT_INFO *,CONFIRM_CONFLICT_RESULT_INFO const *)
 * 0000000069BF8315: pop     ebp
 * 0000000069BF8316: retn    0Ch
 */
