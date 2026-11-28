/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::Invoke @ 0x10125750
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::Invoke @ 0x10125750
 * Reason: Hex-Rays returned no pseudocode for 0x10125750
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010125750: mov     edi, edi
 * 0000000010125752: push    ebp; void *
 * 0000000010125753: mov     ebp, esp
 * 0000000010125755: mov     ecx, [ebp+arg_0]
 * 0000000010125758: mov     eax, [ebp+arg_8]
 * 000000001012575B: push    dword ptr [ecx+20h]; hEvent
 * 000000001012575E: mov     [ecx+1Ch], eax
 * 0000000010125761: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 0000000010125767: test    eax, eax
 * 0000000010125769: jz      loc_1019AC0B
 * 000000001012576F: xor     eax, eax
 * 0000000010125771: pop     ebp
 * 0000000010125772: retn    0Ch
 * 000000001019AC0B: push    ecx; this
 * 000000001019AC0C: mov     ecx, [ebp+4]
 * 000000001019AC0F: mov     edx, 91Ch
 * 000000001019AC14: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 000000001019AC19: int     3; Trap to Debugger
 */
