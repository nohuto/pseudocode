/*
 * XREFs of ?ConfirmConflict@CTransferConfirmationProxy@@UAGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BA7E20
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 */

/*
 * Hex-Rays decompilation failed for ?ConfirmConflict@CTransferConfirmationProxy@@UAGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BA7E20
 * Reason: Hex-Rays returned no pseudocode for 0x69BA7E20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA7E20: mov     edi, edi
 * 0000000069BA7E22: push    ebp; struct CONFIRM_CONFLICT_RESULT *
 * 0000000069BA7E23: mov     ebp, esp
 * 0000000069BA7E25: push    [ebp+arg_10]; struct ISyncMgrConflictItems *
 * 0000000069BA7E28: mov     edx, [ebp+arg_8]
 * 0000000069BA7E2B: push    [ebp+arg_C]; struct CONFIRM_CONFLICT_PARAMS *
 * 0000000069BA7E2E: mov     ecx, [ebp+arg_4]
 * 0000000069BA7E31: call    ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z; CConflictResolutionDlg::ShowDialog(CONFIRM_CONFLICT_PARAMS const *,ISyncMgrConflictItems *,CONFIRM_CONFLICT_RESULT *,ISyncMgrConflictResolutionItems * *)
 * 0000000069BA7E36: pop     ebp
 * 0000000069BA7E37: retn    14h
 */
