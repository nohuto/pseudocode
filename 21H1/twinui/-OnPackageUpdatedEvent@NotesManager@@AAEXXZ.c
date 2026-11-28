/*
 * XREFs of ?OnPackageUpdatedEvent@NotesManager@@AAEXXZ @ 0x101452F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnPackageUpdatedEvent@NotesManager@@AAEXXZ @ 0x101452F0
 * Reason: Hex-Rays returned no pseudocode for 0x101452F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101452F0: mov     edi, edi
 * 00000000101452F2: push    ebp; unsigned int
 * 00000000101452F3: mov     ebp, esp
 * 00000000101452F5: call    ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ; NotesManager::_UpdateWillStickyNotesBeUsingNewApis(void)
 * 00000000101452FA: test    eax, eax
 * 00000000101452FC: jns     short loc_10145311
 * 00000000101452FE: mov     ecx, [ebp+4]
 * 0000000010145301: mov     edx, 0C48h
 * 0000000010145306: push    eax; void *
 * 0000000010145307: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 000000001014530C: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010145311: pop     ebp
 * 0000000010145312: retn
 */
