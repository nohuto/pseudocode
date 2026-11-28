/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___::Run @ 0x101161A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360 (-_Run@CPlayToReceiverManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___::Run @ 0x101161A0
 * Reason: Hex-Rays returned no pseudocode for 0x101161A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101161A0: mov     edi, edi
 * 00000000101161A2: push    ebp; unsigned int
 * 00000000101161A3: mov     ebp, esp
 * 00000000101161A5: mov     eax, [ebp+arg_0]
 * 00000000101161A8: mov     ecx, [eax+0Ch]; this
 * 00000000101161AB: call    ?_Run@CPlayToReceiverManager@@AAEJXZ; CPlayToReceiverManager::_Run(void)
 * 00000000101161B0: test    eax, eax
 * 00000000101161B2: js      loc_101973A4
 * 00000000101161B8: pop     ebp
 * 00000000101161B9: retn    4
 * 00000000101973A4: mov     ecx, [ebp+4]
 * 00000000101973A7: mov     edx, 121h
 * 00000000101973AC: push    eax; void *
 * 00000000101973AD: push    offset aShellTwinuiPla; "shell\\twinui\\playtoreceivermanager\\l"...
 * 00000000101973B2: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000101973B7: jmp     loc_101161B8
 */
