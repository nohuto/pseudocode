/*
 * XREFs of ?CloseHandle@details@wil@@YGXPAX@Z @ 0x100AD7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CloseHandle@details@wil@@YGXPAX@Z @ 0x100AD7B0
 * Reason: Hex-Rays returned no pseudocode for 0x100AD7B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100AD7B0: mov     edi, edi
 * 00000000100AD7B2: push    ebp; void *
 * 00000000100AD7B3: mov     ebp, esp
 * 00000000100AD7B5: push    [ebp+hObject]; hObject
 * 00000000100AD7B8: call    ds:__imp__CloseHandle@4; CloseHandle(x)
 * 00000000100AD7BE: test    eax, eax
 * 00000000100AD7C0: jnz     short loc_100AD7D0
 * 00000000100AD7C2: push    ecx; this
 * 00000000100AD7C3: mov     ecx, [ebp+4]
 * 00000000100AD7C6: mov     edx, 926h
 * 00000000100AD7CB: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000100AD7D0: pop     ebp
 * 00000000100AD7D1: retn    4
 */
