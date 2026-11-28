/*
 * XREFs of _lambda_843551b658bcd274ae841abcaa0fce12_::_lambda_invoker_stdcall_ @ 0x1019CC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?s_OnTimer@CShellExperienceDispatcher@@CGJXZ @ 0x1019ED12 (-s_OnTimer@CShellExperienceDispatcher@@CGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_843551b658bcd274ae841abcaa0fce12_::_lambda_invoker_stdcall_ @ 0x1019CC60
 * Reason: Hex-Rays returned no pseudocode for 0x1019CC60
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001019CC60: mov     edi, edi
 * 000000001019CC62: push    ebp; char *
 * 000000001019CC63: mov     ebp, esp
 * 000000001019CC65: push    esi; unsigned int
 * 000000001019CC66: push    4; dwCoInit
 * 000000001019CC68: push    0; pvReserved
 * 000000001019CC6A: call    ds:__imp__CoInitializeEx@8; CoInitializeEx(x,x)
 * 000000001019CC70: mov     esi, eax
 * 000000001019CC72: test    esi, esi
 * 000000001019CC74: jns     short loc_1019CC89
 * 000000001019CC76: mov     ecx, [ebp+4]
 * 000000001019CC79: mov     edx, 3AAh
 * 000000001019CC7E: push    esi; void *
 * 000000001019CC7F: push    offset aOnecoreuapShel_1; "onecoreuap\\shell\\onecore\\coreexperie"...
 * 000000001019CC84: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001019CC89: call    ?s_OnTimer@CShellExperienceDispatcher@@CGJXZ; CShellExperienceDispatcher::s_OnTimer(void)
 * 000000001019CC8E: test    esi, esi
 * 000000001019CC90: pop     esi
 * 000000001019CC91: js      short loc_1019CC99
 * 000000001019CC93: call    ds:__imp__CoUninitialize@0; CoUninitialize()
 * 000000001019CC99: pop     ebp
 * 000000001019CC9A: retn    0Ch
 */
