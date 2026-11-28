/*
 * XREFs of LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4___::Invoke @ 0x103F6060
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4___::Invoke @ 0x103F6060
 * Reason: Hex-Rays returned no pseudocode for 0x103F6060
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F6060: mov     edi, edi
 * 00000000103F6062: push    ebp; void *
 * 00000000103F6063: mov     ebp, esp
 * 00000000103F6065: mov     eax, [ebp+arg_0]
 * 00000000103F6068: mov     eax, [eax+0Ch]
 * 00000000103F606B: push    dword ptr [eax+10h]; hEvent
 * 00000000103F606E: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000103F6074: test    eax, eax
 * 00000000103F6076: jnz     short loc_103F6086
 * 00000000103F6078: push    ecx; this
 * 00000000103F6079: mov     ecx, [ebp+4]
 * 00000000103F607C: mov     edx, 91Ch
 * 00000000103F6081: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000103F6086: xor     eax, eax
 * 00000000103F6088: pop     ebp
 * 00000000103F6089: retn    4
 */
