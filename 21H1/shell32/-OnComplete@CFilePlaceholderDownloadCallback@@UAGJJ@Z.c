/*
 * XREFs of ?OnComplete@CFilePlaceholderDownloadCallback@@UAGJJ@Z @ 0x69C14CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnComplete@CFilePlaceholderDownloadCallback@@UAGJJ@Z @ 0x69C14CD0
 * Reason: Hex-Rays returned no pseudocode for 0x69C14CD0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C14CD0: mov     edi, edi
 * 0000000069C14CD2: push    ebp; void *
 * 0000000069C14CD3: mov     ebp, esp
 * 0000000069C14CD5: mov     ecx, [ebp+this]
 * 0000000069C14CD8: mov     eax, [ebp+arg_4]
 * 0000000069C14CDB: push    dword ptr [ecx+20h]; hEvent
 * 0000000069C14CDE: mov     [ecx+24h], eax
 * 0000000069C14CE1: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 0000000069C14CE7: test    eax, eax
 * 0000000069C14CE9: jnz     short loc_69C14CF9
 * 0000000069C14CEB: push    ecx; this
 * 0000000069C14CEC: mov     ecx, [ebp+4]
 * 0000000069C14CEF: mov     edx, 91Ch
 * 0000000069C14CF4: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 0000000069C14CF9: xor     eax, eax
 * 0000000069C14CFB: pop     ebp
 * 0000000069C14CFC: retn    8
 */
