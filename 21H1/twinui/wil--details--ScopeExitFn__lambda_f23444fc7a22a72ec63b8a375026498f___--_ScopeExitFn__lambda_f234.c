/*
 * XREFs of wil::details::ScopeExitFn__lambda_f23444fc7a22a72ec63b8a375026498f___::_ScopeExitFn__lambda_f23444fc7a22a72ec63b8a375026498f___ @ 0x103F7604
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AAEJPAX@Z @ 0x103F7AC8 (-_SetupInputSwitchServer@HostAppEnvironment@@AAEJPAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for wil::details::ScopeExitFn__lambda_f23444fc7a22a72ec63b8a375026498f___::_ScopeExitFn__lambda_f23444fc7a22a72ec63b8a375026498f___ @ 0x103F7604
 * Reason: Hex-Rays returned no pseudocode for 0x103F7604
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F7604: mov     edi, edi
 * 00000000103F7606: push    ebp; unsigned int
 * 00000000103F7607: mov     ebp, esp
 * 00000000103F7609: cmp     byte ptr [ecx+4], 0
 * 00000000103F760D: jz      short loc_103F7632
 * 00000000103F760F: push    dword ptr [ecx]; dwRegister
 * 00000000103F7611: mov     byte ptr [ecx+4], 0
 * 00000000103F7615: call    ds:__imp__CoRevokeClassObject@4; CoRevokeClassObject(x)
 * 00000000103F761B: test    eax, eax
 * 00000000103F761D: jns     short loc_103F7632
 * 00000000103F761F: mov     ecx, [ebp+4]
 * 00000000103F7622: mov     edx, 0BBh
 * 00000000103F7627: push    eax; void *
 * 00000000103F7628: push    offset aShellLibCloude_1; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F762D: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103F7632: pop     ebp
 * 00000000103F7633: retn
 */
