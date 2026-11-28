/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___::Run @ 0x1013E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027115D (-InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___::Run @ 0x1013E3E0
 * Reason: Hex-Rays returned no pseudocode for 0x1013E3E0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001013E3E0: mov     edi, edi
 * 000000001013E3E2: push    ebp; unsigned int
 * 000000001013E3E3: mov     ebp, esp
 * 000000001013E3E5: mov     eax, [ebp+arg_0]
 * 000000001013E3E8: mov     ecx, [eax+0Ch]; this
 * 000000001013E3EB: call    ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AAEJXZ; GamingOverlayExperienceManager::InvokeOverlayDisplayModeEventTask(void)
 * 000000001013E3F0: test    eax, eax
 * 000000001013E3F2: jns     short loc_1013E407
 * 000000001013E3F4: mov     ecx, [ebp+4]
 * 000000001013E3F7: mov     edx, 0C96h
 * 000000001013E3FC: push    eax; void *
 * 000000001013E3FD: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 000000001013E402: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001013E407: pop     ebp
 * 000000001013E408: retn    4
 */
