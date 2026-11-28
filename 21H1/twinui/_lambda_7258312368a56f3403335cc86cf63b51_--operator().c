/*
 * XREFs of _lambda_7258312368a56f3403335cc86cf63b51_::operator() @ 0x103F5116
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7258312368a56f3403335cc86cf63b51___::_ScopeExitFn__lambda_7258312368a56f3403335cc86cf63b51___ @ 0x103F502A (wil--details--ScopeExitFn__lambda_7258312368a56f3403335cc86cf63b51___--_ScopeExitFn__lambda_7258.c)
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z @ 0x103F6BEB (-_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_7258312368a56f3403335cc86cf63b51_::operator() @ 0x103F5116
 * Reason: Hex-Rays returned no pseudocode for 0x103F5116
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F5116: mov     edi, edi
 * 00000000103F5118: push    ebp; unsigned int
 * 00000000103F5119: mov     ebp, esp
 * 00000000103F511B: mov     eax, [ecx]
 * 00000000103F511D: push    esi
 * 00000000103F511E: push    eax
 * 00000000103F511F: mov     ecx, [eax]
 * 00000000103F5121: mov     esi, [ecx+10h]
 * 00000000103F5124: mov     ecx, esi; this
 * 00000000103F5126: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103F512C: call    esi
 * 00000000103F512E: pop     esi
 * 00000000103F512F: test    eax, eax
 * 00000000103F5131: jns     short loc_103F5146
 * 00000000103F5133: mov     ecx, [ebp+4]
 * 00000000103F5136: mov     edx, 0F7h
 * 00000000103F513B: push    eax; void *
 * 00000000103F513C: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F5141: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103F5146: pop     ebp
 * 00000000103F5147: retn
 */
