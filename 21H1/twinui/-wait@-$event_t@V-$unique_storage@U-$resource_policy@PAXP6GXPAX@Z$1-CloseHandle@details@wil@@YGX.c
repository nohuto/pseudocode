/*
 * XREFs of ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE_NK@Z @ 0x1039D864
 * Callers:
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D (_lambda_48f1238b749b55f2dd277d401f97b477_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE_NK@Z @ 0x1039D864
 * Reason: Hex-Rays returned no pseudocode for 0x1039D864
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001039D864: mov     edi, edi
 * 000000001039D866: push    ebp; unsigned int
 * 000000001039D867: mov     ebp, esp
 * 000000001039D869: push    ebx; void *
 * 000000001039D86A: xor     ebx, ebx
 * 000000001039D86C: push    ebx; bAlertable
 * 000000001039D86D: push    [ebp+dwMilliseconds]; dwMilliseconds
 * 000000001039D870: push    dword ptr [ecx]; hHandle
 * 000000001039D872: call    ds:__imp__WaitForSingleObjectEx@12; WaitForSingleObjectEx(x,x,x)
 * 000000001039D878: cmp     eax, 102h
 * 000000001039D87D: jz      short loc_1039D897
 * 000000001039D87F: test    eax, eax
 * 000000001039D881: jz      short loc_1039D895
 * 000000001039D883: mov     ecx, [ebp+4]
 * 000000001039D886: mov     edx, 0A09h
 * 000000001039D88B: push    offset aOnecoreInterna_2; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 000000001039D890: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 000000001039D895: mov     bl, 1
 * 000000001039D897: mov     al, bl
 * 000000001039D899: pop     ebx
 * 000000001039D89A: pop     ebp
 * 000000001039D89B: retn    4
 */
