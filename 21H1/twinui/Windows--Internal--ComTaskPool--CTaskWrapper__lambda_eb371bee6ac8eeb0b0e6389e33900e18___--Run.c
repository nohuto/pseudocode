/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb371bee6ac8eeb0b0e6389e33900e18___::Run @ 0x101454D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb371bee6ac8eeb0b0e6389e33900e18___::Run @ 0x101454D0
 * Reason: Hex-Rays returned no pseudocode for 0x101454D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101454D0: mov     edi, edi
 * 00000000101454D2: push    ebp; unsigned int
 * 00000000101454D3: mov     ebp, esp
 * 00000000101454D5: mov     eax, [ebp+arg_0]
 * 00000000101454D8: mov     ecx, [eax+0Ch]; this
 * 00000000101454DB: call    ?_CloseApplication@NotesManager@@AAEJXZ; NotesManager::_CloseApplication(void)
 * 00000000101454E0: test    eax, eax
 * 00000000101454E2: jns     short loc_101454F7
 * 00000000101454E4: mov     ecx, [ebp+4]
 * 00000000101454E7: mov     edx, 14B1h
 * 00000000101454EC: push    eax; void *
 * 00000000101454ED: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000101454F2: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101454F7: pop     ebp
 * 00000000101454F8: retn    4
 */
