/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_99bf768e31ae25134126d989433fadc2___::Run @ 0x699A3CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_99bf768e31ae25134126d989433fadc2___::Run @ 0x699A3CF0
 * Reason: Hex-Rays returned no pseudocode for 0x699A3CF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699A3CF0: mov     edi, edi
 * 00000000699A3CF2: push    ebp; unsigned int
 * 00000000699A3CF3: mov     ebp, esp
 * 00000000699A3CF5: call    ?ConsolidateNewMenuExtensions@@YGJXZ; ConsolidateNewMenuExtensions(void)
 * 00000000699A3CFA: test    eax, eax
 * 00000000699A3CFC: jns     short loc_699A3D11
 * 00000000699A3CFE: mov     ecx, [ebp+4]
 * 00000000699A3D01: mov     edx, 725h
 * 00000000699A3D06: push    eax; void *
 * 00000000699A3D07: push    offset aShellShell32Un; "shell\\shell32\\unicpp\\newmenu.cpp"
 * 00000000699A3D0C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699A3D11: pop     ebp
 * 00000000699A3D12: retn    4
 */
