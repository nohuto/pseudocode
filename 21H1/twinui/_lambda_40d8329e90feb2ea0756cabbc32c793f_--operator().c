/*
 * XREFs of _lambda_40d8329e90feb2ea0756cabbc32c793f_::operator() @ 0x10144B15
 * Callers:
 *     wil::details::ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___::_ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___ @ 0x101449A0 (wil--details--ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___--_ScopeExitFn__lambda_40d8.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AAEJXZ @ 0x102F5856 (-_HideNotesBackgroundWindow@NotesManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_40d8329e90feb2ea0756cabbc32c793f_::operator() @ 0x10144B15
 * Reason: Hex-Rays returned no pseudocode for 0x10144B15
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010144B15: mov     edi, edi
 * 0000000010144B17: push    ebp; unsigned int
 * 0000000010144B18: mov     ebp, esp
 * 0000000010144B1A: mov     ecx, [ecx]; this
 * 0000000010144B1C: call    ?_HideNotesBackgroundWindow@NotesManager@@AAEJXZ; NotesManager::_HideNotesBackgroundWindow(void)
 * 0000000010144B21: test    eax, eax
 * 0000000010144B23: jns     short loc_10144B38
 * 0000000010144B25: mov     ecx, [ebp+4]
 * 0000000010144B28: mov     edx, 0AB7h
 * 0000000010144B2D: push    eax; void *
 * 0000000010144B2E: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 0000000010144B33: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010144B38: pop     ebp
 * 0000000010144B39: retn
 */
