/*
 * XREFs of ?ReleaseMutex@details@wil@@YGXPAX@Z @ 0x69964330
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReleaseMutex@details@wil@@YGXPAX@Z @ 0x69964330
 * Reason: Hex-Rays returned no pseudocode for 0x69964330
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069964330: mov     edi, edi
 * 0000000069964332: push    ebp; void *
 * 0000000069964333: mov     ebp, esp
 * 0000000069964335: push    [ebp+hMutex]; hMutex
 * 0000000069964338: call    ds:__imp__ReleaseMutex@4; ReleaseMutex(x)
 * 000000006996433E: test    eax, eax
 * 0000000069964340: jnz     short loc_69964350
 * 0000000069964342: push    ecx; this
 * 0000000069964343: mov     ecx, [ebp+4]
 * 0000000069964346: mov     edx, 930h
 * 000000006996434B: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 0000000069964350: pop     ebp
 * 0000000069964351: retn    4
 */
