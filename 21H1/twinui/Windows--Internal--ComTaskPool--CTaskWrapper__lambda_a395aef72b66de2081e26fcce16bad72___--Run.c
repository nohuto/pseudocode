/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a395aef72b66de2081e26fcce16bad72___::Run @ 0x102FDBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SwitchToShellWindow@CNotificationManager@@CGJXZ @ 0x102FDE54 (-_SwitchToShellWindow@CNotificationManager@@CGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a395aef72b66de2081e26fcce16bad72___::Run @ 0x102FDBF0
 * Reason: Hex-Rays returned no pseudocode for 0x102FDBF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102FDBF0: mov     edi, edi
 * 00000000102FDBF2: push    ebp; unsigned int
 * 00000000102FDBF3: mov     ebp, esp
 * 00000000102FDBF5: call    ?_SwitchToShellWindow@CNotificationManager@@CGJXZ; CNotificationManager::_SwitchToShellWindow(void)
 * 00000000102FDBFA: test    eax, eax
 * 00000000102FDBFC: jns     short loc_102FDC11
 * 00000000102FDBFE: mov     ecx, [ebp+4]
 * 00000000102FDC01: mov     edx, 0BCh
 * 00000000102FDC06: push    eax; void *
 * 00000000102FDC07: push    offset aShellTwinuiNot; "shell\\twinui\\notifications\\manager\\"...
 * 00000000102FDC0C: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102FDC11: pop     ebp
 * 00000000102FDC12: retn    4
 */
