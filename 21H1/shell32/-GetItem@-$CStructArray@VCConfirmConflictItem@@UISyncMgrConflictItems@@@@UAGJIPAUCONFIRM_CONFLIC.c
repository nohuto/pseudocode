/*
 * XREFs of ?GetItem@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAGJIPAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BA8030
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z @ 0x69BA847C (-s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetItem@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAGJIPAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BA8030
 * Reason: Hex-Rays returned no pseudocode for 0x69BA8030
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA8030: mov     edi, edi
 * 0000000069BA8032: push    ebp; struct CONFIRM_CONFLICT_ITEM *
 * 0000000069BA8033: mov     ebp, esp
 * 0000000069BA8035: mov     ecx, [ebp+arg_0]
 * 0000000069BA8038: mov     eax, [ebp+arg_4]
 * 0000000069BA803B: cmp     eax, [ecx+8]
 * 0000000069BA803E: jb      short loc_69BA8047
 * 0000000069BA8040: mov     eax, 80070057h
 * 0000000069BA8045: jmp     short loc_69BA8055
 * 0000000069BA8047: imul    edx, eax, 18h
 * 0000000069BA804A: add     edx, [ecx+0Ch]
 * 0000000069BA804D: mov     ecx, [ebp+arg_8]
 * 0000000069BA8050: call    ?s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z; CConfirmConflictItem::s_Duplicate(CONFIRM_CONFLICT_ITEM *,CONFIRM_CONFLICT_ITEM const *)
 * 0000000069BA8055: pop     ebp
 * 0000000069BA8056: retn    0Ch
 */
