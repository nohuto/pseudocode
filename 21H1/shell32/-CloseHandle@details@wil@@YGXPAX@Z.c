/*
 * XREFs of ?CloseHandle@details@wil@@YGXPAX@Z @ 0x69964360
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CloseHandle@details@wil@@YGXPAX@Z @ 0x69964360
 * Reason: Hex-Rays returned no pseudocode for 0x69964360
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069964360: mov     edi, edi
 * 0000000069964362: push    ebp; void *
 * 0000000069964363: mov     ebp, esp
 * 0000000069964365: push    [ebp+hObject]; hObject
 * 0000000069964368: call    ds:__imp__CloseHandle@4; CloseHandle(x)
 * 000000006996436E: test    eax, eax
 * 0000000069964370: jnz     short loc_69964380
 * 0000000069964372: push    ecx; this
 * 0000000069964373: mov     ecx, [ebp+4]
 * 0000000069964376: mov     edx, 926h
 * 000000006996437B: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 0000000069964380: pop     ebp
 * 0000000069964381: retn    4
 */
