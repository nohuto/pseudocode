/*
 * XREFs of ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBEXXZ @ 0x101C89A3
 * Callers:
 *     _lambda_30ce3b6c027ff675be5888da247f6978_::operator() @ 0x101320A8 (_lambda_30ce3b6c027ff675be5888da247f6978_--operator().c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBEXXZ @ 0x101C89A3
 * Reason: Hex-Rays returned no pseudocode for 0x101C89A3
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101C89A3: mov     edi, edi
 * 00000000101C89A5: push    ebp; void *
 * 00000000101C89A6: mov     ebp, esp
 * 00000000101C89A8: push    dword ptr [ecx]; hEvent
 * 00000000101C89AA: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000101C89B0: test    eax, eax
 * 00000000101C89B2: jnz     short loc_101C89C2
 * 00000000101C89B4: push    ecx; this
 * 00000000101C89B5: mov     ecx, [ebp+4]
 * 00000000101C89B8: mov     edx, 91Ch
 * 00000000101C89BD: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000101C89C2: pop     ebp
 * 00000000101C89C3: retn
 */
