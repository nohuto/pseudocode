/*
 * XREFs of ?SetEvent@details@wil@@YGXPAX@Z @ 0x69A7AB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetEvent@details@wil@@YGXPAX@Z @ 0x69A7AB10
 * Reason: Hex-Rays returned no pseudocode for 0x69A7AB10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A7AB10: mov     edi, edi
 * 0000000069A7AB12: push    ebp; unsigned int
 * 0000000069A7AB13: mov     ebp, esp
 * 0000000069A7AB15: push    ecx; void *
 * 0000000069A7AB16: push    [ebp+hEvent]; hEvent
 * 0000000069A7AB19: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 0000000069A7AB1F: test    eax, eax
 * 0000000069A7AB21: jnz     short loc_69A7AB31
 * 0000000069A7AB23: push    ecx; this
 * 0000000069A7AB24: mov     ecx, [ebp+4]
 * 0000000069A7AB27: mov     edx, 91Ch
 * 0000000069A7AB2C: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 0000000069A7AB31: pop     ecx
 * 0000000069A7AB32: pop     ebp
 * 0000000069A7AB33: retn    4
 */
