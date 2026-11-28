/*
 * XREFs of ?CheckAreStickyNotesUsingNewApis@NotesManager@@EAGJPAH@Z @ 0x102E0850
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ @ 0x10107DE0 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?CheckAreStickyNotesUsingNewApis@NotesManager@@EAGJPAH@Z @ 0x102E0850
 * Reason: Hex-Rays returned no pseudocode for 0x102E0850
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E0850: mov     edi, edi
 * 00000000102E0852: push    ebp; char *
 * 00000000102E0853: mov     ebp, esp
 * 00000000102E0855: push    esi; unsigned int
 * 00000000102E0856: mov     esi, [ebp+this]
 * 00000000102E0859: lea     ecx, [esi-44h]; this
 * 00000000102E085C: call    ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ; NotesManager::_UpdateWillStickyNotesBeUsingNewApis(void)
 * 00000000102E0861: test    eax, eax
 * 00000000102E0863: jns     short loc_102E0878
 * 00000000102E0865: mov     ecx, [ebp+4]
 * 00000000102E0868: mov     edx, 8D1h
 * 00000000102E086D: push    eax; void *
 * 00000000102E086E: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102E0873: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102E0878: mov     eax, [ebp+arg_4]
 * 00000000102E087B: movzx   ecx, byte ptr [esi+128h]
 * 00000000102E0882: pop     esi
 * 00000000102E0883: mov     [eax], ecx
 * 00000000102E0885: xor     eax, eax
 * 00000000102E0887: pop     ebp
 * 00000000102E0888: retn    8
 */
