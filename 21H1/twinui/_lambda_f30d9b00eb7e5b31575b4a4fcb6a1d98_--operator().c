/*
 * XREFs of _lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98_::operator() @ 0x103F5148
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98___::_ScopeExitFn__lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98___ @ 0x103F503A (wil--details--ScopeExitFn__lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98___--_ScopeExitFn__lambda_f30d.c)
 *     ?_LaunchCloudExperienceHostModal@@YGJPAUIHostAppManager@@PBGK@Z @ 0x103F6B3F (-_LaunchCloudExperienceHostModal@@YGJPAUIHostAppManager@@PBGK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98_::operator() @ 0x103F5148
 * Reason: Hex-Rays returned no pseudocode for 0x103F5148
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F5148: mov     edi, edi
 * 00000000103F514A: push    ebp; unsigned int
 * 00000000103F514B: mov     ebp, esp
 * 00000000103F514D: mov     eax, [ecx]
 * 00000000103F514F: push    esi
 * 00000000103F5150: push    eax
 * 00000000103F5151: mov     ecx, [eax]
 * 00000000103F5153: mov     esi, [ecx+10h]
 * 00000000103F5156: mov     ecx, esi; this
 * 00000000103F5158: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103F515E: call    esi
 * 00000000103F5160: pop     esi
 * 00000000103F5161: test    eax, eax
 * 00000000103F5163: jns     short loc_103F5178
 * 00000000103F5165: mov     ecx, [ebp+4]
 * 00000000103F5168: mov     edx, 0E9h
 * 00000000103F516D: push    eax; void *
 * 00000000103F516E: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F5173: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103F5178: pop     ebp
 * 00000000103F5179: retn
 */
