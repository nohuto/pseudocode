/*
 * XREFs of ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE_NK@Z @ 0x69C727AD
 * Callers:
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE_NK@Z @ 0x69C727AD
 * Reason: Hex-Rays returned no pseudocode for 0x69C727AD
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C727AD: mov     edi, edi
 * 0000000069C727AF: push    ebp; unsigned int
 * 0000000069C727B0: mov     ebp, esp
 * 0000000069C727B2: push    ebx; void *
 * 0000000069C727B3: xor     ebx, ebx
 * 0000000069C727B5: push    ebx; bAlertable
 * 0000000069C727B6: push    [ebp+dwMilliseconds]; dwMilliseconds
 * 0000000069C727B9: push    dword ptr [ecx]; hHandle
 * 0000000069C727BB: call    ds:__imp__WaitForSingleObjectEx@12; WaitForSingleObjectEx(x,x,x)
 * 0000000069C727C1: cmp     eax, 102h
 * 0000000069C727C6: jz      short loc_69C727E0
 * 0000000069C727C8: test    eax, eax
 * 0000000069C727CA: jz      short loc_69C727DE
 * 0000000069C727CC: mov     ecx, [ebp+4]
 * 0000000069C727CF: mov     edx, 0A09h
 * 0000000069C727D4: push    offset aOnecoreInterna_3; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 0000000069C727D9: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 0000000069C727DE: mov     bl, 1
 * 0000000069C727E0: mov     al, bl
 * 0000000069C727E2: pop     ebx
 * 0000000069C727E3: pop     ebp
 * 0000000069C727E4: retn    4
 */
