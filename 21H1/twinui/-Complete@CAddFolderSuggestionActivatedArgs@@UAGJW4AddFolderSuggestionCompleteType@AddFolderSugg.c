/*
 * XREFs of ?Complete@CAddFolderSuggestionActivatedArgs@@UAGJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x103B0B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?event_is_signaled@wil@@YG_NPAX@Z @ 0x1039D7AA (-event_is_signaled@wil@@YG_NPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Complete@CAddFolderSuggestionActivatedArgs@@UAGJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x103B0B90
 * Reason: Hex-Rays returned no pseudocode for 0x103B0B90
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B0B90: mov     edi, edi
 * 00000000103B0B92: push    ebp; unsigned int
 * 00000000103B0B93: mov     ebp, esp
 * 00000000103B0B95: mov     eax, [ebp+arg_4]
 * 00000000103B0B98: push    esi; void *
 * 00000000103B0B99: mov     esi, [ebp+arg_0]
 * 00000000103B0B9C: mov     ecx, [esi+0A8h]
 * 00000000103B0BA2: mov     [esi+0ACh], eax
 * 00000000103B0BA8: call    ?event_is_signaled@wil@@YG_NPAX@Z; wil::event_is_signaled(void *)
 * 00000000103B0BAD: test    al, al
 * 00000000103B0BAF: jnz     short loc_103B0BCF
 * 00000000103B0BB1: push    dword ptr [esi+0A8h]; hEvent
 * 00000000103B0BB7: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000103B0BBD: test    eax, eax
 * 00000000103B0BBF: jnz     short loc_103B0BCF
 * 00000000103B0BC1: push    ecx; this
 * 00000000103B0BC2: mov     ecx, [ebp+4]
 * 00000000103B0BC5: mov     edx, 91Ch
 * 00000000103B0BCA: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000103B0BCF: xor     eax, eax
 * 00000000103B0BD1: pop     esi
 * 00000000103B0BD2: pop     ebp
 * 00000000103B0BD3: retn    8
 */
