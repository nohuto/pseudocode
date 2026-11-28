/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x69BCFA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x69BCFA20
 * Reason: Hex-Rays returned no pseudocode for 0x69BCFA20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BCFA20: mov     edi, edi
 * 0000000069BCFA22: push    ebp; void *
 * 0000000069BCFA23: mov     ebp, esp
 * 0000000069BCFA25: mov     ecx, [ebp+arg_0]
 * 0000000069BCFA28: mov     eax, [ebp+arg_8]
 * 0000000069BCFA2B: push    dword ptr [ecx+20h]; hEvent
 * 0000000069BCFA2E: mov     [ecx+1Ch], eax
 * 0000000069BCFA31: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 0000000069BCFA37: test    eax, eax
 * 0000000069BCFA39: jnz     short loc_69BCFA49
 * 0000000069BCFA3B: push    ecx; this
 * 0000000069BCFA3C: mov     ecx, [ebp+4]
 * 0000000069BCFA3F: mov     edx, 91Ch
 * 0000000069BCFA44: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 0000000069BCFA49: xor     eax, eax
 * 0000000069BCFA4B: pop     ebp
 * 0000000069BCFA4C: retn    0Ch
 */
