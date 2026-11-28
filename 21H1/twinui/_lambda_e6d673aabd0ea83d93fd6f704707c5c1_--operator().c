/*
 * XREFs of _lambda_e6d673aabd0ea83d93fd6f704707c5c1_::operator() @ 0x101323F5
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e6d673aabd0ea83d93fd6f704707c5c1___::_ScopeExitFn__lambda_e6d673aabd0ea83d93fd6f704707c5c1___ @ 0x10132098 (wil--details--ScopeExitFn__lambda_e6d673aabd0ea83d93fd6f704707c5c1___--_ScopeExitFn__lambda_e6d6.c)
 *     _lambda_30ce3b6c027ff675be5888da247f6978_::operator() @ 0x101320A8 (_lambda_30ce3b6c027ff675be5888da247f6978_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_e6d673aabd0ea83d93fd6f704707c5c1_::operator() @ 0x101323F5
 * Reason: Hex-Rays returned no pseudocode for 0x101323F5
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101323F5: mov     edi, edi
 * 00000000101323F7: push    ebp; unsigned int
 * 00000000101323F8: mov     ebp, esp
 * 00000000101323FA: mov     eax, [ecx]
 * 00000000101323FC: push    esi
 * 00000000101323FD: push    0
 * 00000000101323FF: mov     eax, [eax]
 * 0000000010132401: push    eax
 * 0000000010132402: mov     ecx, [eax]
 * 0000000010132404: mov     esi, [ecx+0C4h]
 * 000000001013240A: mov     ecx, esi; this
 * 000000001013240C: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010132412: call    esi
 * 0000000010132414: pop     esi
 * 0000000010132415: test    eax, eax
 * 0000000010132417: jns     short loc_1013242C
 * 0000000010132419: mov     ecx, [ebp+4]
 * 000000001013241C: mov     edx, 2DCh
 * 0000000010132421: push    eax; void *
 * 0000000010132422: push    offset aShellTwinuiCom_2; "shell\\twinui\\componentuiplugin\\lib\\"...
 * 0000000010132427: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001013242C: pop     ebp
 * 000000001013242D: retn
 */
