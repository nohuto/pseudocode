/*
 * XREFs of _SHELL32_CreateConflictInterrupt@20 @ 0x69AD46A0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@ABU_GUID@@PAPAX@Z @ 0x69BD6918 (-s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@P.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_CreateConflictInterrupt@20 @ 0x69AD46A0
 * Reason: Hex-Rays returned no pseudocode for 0x69AD46A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD46A0: mov     edi, edi
 * 0000000069AD46A2: push    ebp; struct _GUID *
 * 0000000069AD46A3: mov     ebp, esp
 * 0000000069AD46A5: push    [ebp+ppv]; ppv
 * 0000000069AD46A8: mov     edx, [ebp+arg_4]
 * 0000000069AD46AB: push    [ebp+riid]; riid
 * 0000000069AD46AE: mov     ecx, [ebp+arg_0]
 * 0000000069AD46B1: push    [ebp+arg_8]; struct CONFIRM_CONFLICT_PARAMS *
 * 0000000069AD46B4: call    ?s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@ABU_GUID@@PAPAX@Z; CConflictInterrupt::s_CreateInstance(CONFIRM_CONFLICT_PARAMS const *,ISyncMgrConflictItems *,IConflictOperationScheduler *,_GUID const &,void * *)
 * 0000000069AD46B9: pop     ebp
 * 0000000069AD46BA: retn    14h
 */
