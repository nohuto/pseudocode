/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0f28f4347b6a5f9e294c68d35955bde8___::Run @ 0x69C92120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z @ 0x69C923FB (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0f28f4347b6a5f9e294c68d35955bde8___::Run @ 0x69C92120
 * Reason: Hex-Rays returned no pseudocode for 0x69C92120
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C92120: mov     edi, edi
 * 0000000069C92122: push    ebp; unsigned int
 * 0000000069C92123: mov     ebp, esp
 * 0000000069C92125: mov     ecx, [ebp+arg_0]
 * 0000000069C92128: mov     ecx, [ecx+0Ch]
 * 0000000069C9212B: call    ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z; ShowShellInfrastuctureCriticalFailureDialogWorker(uint)
 * 0000000069C92130: test    eax, eax
 * 0000000069C92132: jns     short loc_69C92147
 * 0000000069C92134: mov     ecx, [ebp+4]
 * 0000000069C92137: mov     edx, 9Ch
 * 0000000069C9213C: push    eax; void *
 * 0000000069C9213D: push    offset aShellShell32Un_5; "shell\\shell32\\unicpp\\shellinfracriti"...
 * 0000000069C92142: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000069C92147: pop     ebp
 * 0000000069C92148: retn    4
 */
