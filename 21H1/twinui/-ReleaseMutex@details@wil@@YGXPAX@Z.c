/*
 * XREFs of ?ReleaseMutex@details@wil@@YGXPAX@Z @ 0x100AD780
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReleaseMutex@details@wil@@YGXPAX@Z @ 0x100AD780
 * Reason: Hex-Rays returned no pseudocode for 0x100AD780
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100AD780: mov     edi, edi
 * 00000000100AD782: push    ebp; void *
 * 00000000100AD783: mov     ebp, esp
 * 00000000100AD785: push    [ebp+hMutex]; hMutex
 * 00000000100AD788: call    ds:__imp__ReleaseMutex@4; ReleaseMutex(x)
 * 00000000100AD78E: test    eax, eax
 * 00000000100AD790: jnz     short loc_100AD7A0
 * 00000000100AD792: push    ecx; this
 * 00000000100AD793: mov     ecx, [ebp+4]
 * 00000000100AD796: mov     edx, 930h
 * 00000000100AD79B: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000100AD7A0: pop     ebp
 * 00000000100AD7A1: retn    4
 */
