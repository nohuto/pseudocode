/*
 * XREFs of ?v_OnExperienceExit@CredentialResetHostAppManager@@MAEJXZ @ 0x103F70E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_OnExperienceExit@CredentialResetHostAppManager@@MAEJXZ @ 0x103F70E0
 * Reason: Hex-Rays returned no pseudocode for 0x103F70E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F70E0: mov     edi, edi
 * 00000000103F70E2: push    ebp; void *
 * 00000000103F70E3: mov     ebp, esp
 * 00000000103F70E5: push    dword ptr [ecx+10h]; hEvent
 * 00000000103F70E8: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000103F70EE: test    eax, eax
 * 00000000103F70F0: jnz     short loc_103F7100
 * 00000000103F70F2: push    ecx; this
 * 00000000103F70F3: mov     ecx, [ebp+4]
 * 00000000103F70F6: mov     edx, 91Ch
 * 00000000103F70FB: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000103F7100: xor     eax, eax
 * 00000000103F7102: pop     ebp
 * 00000000103F7103: retn
 */
