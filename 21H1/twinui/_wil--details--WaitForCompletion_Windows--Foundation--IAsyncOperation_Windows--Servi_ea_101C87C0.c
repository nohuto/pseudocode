/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x101C87C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x101C87C0
 * Reason: Hex-Rays returned no pseudocode for 0x101C87C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101C87C0: mov     edi, edi
 * 00000000101C87C2: push    ebp; void *
 * 00000000101C87C3: mov     ebp, esp
 * 00000000101C87C5: mov     ecx, [ebp+arg_0]
 * 00000000101C87C8: mov     eax, [ebp+arg_8]
 * 00000000101C87CB: push    dword ptr [ecx+20h]; hEvent
 * 00000000101C87CE: mov     [ecx+1Ch], eax
 * 00000000101C87D1: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000101C87D7: test    eax, eax
 * 00000000101C87D9: jnz     short loc_101C87E9
 * 00000000101C87DB: push    ecx; this
 * 00000000101C87DC: mov     ecx, [ebp+4]
 * 00000000101C87DF: mov     edx, 91Ch
 * 00000000101C87E4: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000101C87E9: xor     eax, eax
 * 00000000101C87EB: pop     ebp
 * 00000000101C87EC: retn    0Ch
 */
