/*
 * XREFs of ?SetEvent@details@wil@@YGXPAX@Z @ 0x101C89D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetEvent@details@wil@@YGXPAX@Z @ 0x101C89D0
 * Reason: Hex-Rays returned no pseudocode for 0x101C89D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101C89D0: mov     edi, edi
 * 00000000101C89D2: push    ebp; unsigned int
 * 00000000101C89D3: mov     ebp, esp
 * 00000000101C89D5: push    ecx; void *
 * 00000000101C89D6: push    [ebp+hEvent]; hEvent
 * 00000000101C89D9: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000101C89DF: test    eax, eax
 * 00000000101C89E1: jnz     short loc_101C89F1
 * 00000000101C89E3: push    ecx; this
 * 00000000101C89E4: mov     ecx, [ebp+4]
 * 00000000101C89E7: mov     edx, 91Ch
 * 00000000101C89EC: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000101C89F1: pop     ecx
 * 00000000101C89F2: pop     ebp
 * 00000000101C89F3: retn    4
 */
