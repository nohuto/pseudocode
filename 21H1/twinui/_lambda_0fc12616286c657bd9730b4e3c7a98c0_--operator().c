/*
 * XREFs of _lambda_0fc12616286c657bd9730b4e3c7a98c0_::operator() @ 0x101389D8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1013A5C0 (Windows--Internal--COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__W_ea_1013A5C0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x1024FFF0 (-BringToForeground@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_0fc12616286c657bd9730b4e3c7a98c0_::operator() @ 0x101389D8
 * Reason: Hex-Rays returned no pseudocode for 0x101389D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101389D8: mov     edi, edi
 * 00000000101389DA: push    ebp; unsigned int
 * 00000000101389DB: mov     ebp, esp
 * 00000000101389DD: push    dword ptr [ecx]; this
 * 00000000101389DF: call    ?BringToForeground@CPenWorkspaceExperienceManager@@UAGJXZ; CPenWorkspaceExperienceManager::BringToForeground(void)
 * 00000000101389E4: test    eax, eax
 * 00000000101389E6: jns     short loc_101389FB
 * 00000000101389E8: mov     ecx, [ebp+4]
 * 00000000101389EB: mov     edx, 97Eh
 * 00000000101389F0: push    eax; void *
 * 00000000101389F1: push    offset aShellTwinuiExp_15; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000000101389F6: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000101389FB: mov     eax, [ebp+arg_0]
 * 00000000101389FE: mov     byte ptr [eax+8], 1
 * 0000000010138A02: xor     eax, eax
 * 0000000010138A04: pop     ebp
 * 0000000010138A05: retn    4
 */
