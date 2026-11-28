/*
 * XREFs of _lambda_1da018da7fd4b36835fcff7a22798d05_::operator() @ 0x1012D2AA
 * Callers:
 *     wil::details::ScopeExitFn__lambda_1da018da7fd4b36835fcff7a22798d05___::_ScopeExitFn__lambda_1da018da7fd4b36835fcff7a22798d05___ @ 0x1012D227 (wil--details--ScopeExitFn__lambda_1da018da7fd4b36835fcff7a22798d05___--_ScopeExitFn__lambda_1da0.c)
 *     _lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator() @ 0x1012DCF9 (_lambda_7074544bc6af51b67c6c8b2f6f2aa04f_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_1da018da7fd4b36835fcff7a22798d05_::operator() @ 0x1012D2AA
 * Reason: Hex-Rays returned no pseudocode for 0x1012D2AA
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001012D2AA: mov     edi, edi
 * 000000001012D2AC: push    ebp; unsigned int
 * 000000001012D2AD: mov     ebp, esp
 * 000000001012D2AF: mov     eax, [ecx]
 * 000000001012D2B1: push    esi
 * 000000001012D2B2: push    0
 * 000000001012D2B4: mov     eax, [eax]
 * 000000001012D2B6: push    eax
 * 000000001012D2B7: mov     ecx, [eax]
 * 000000001012D2B9: mov     esi, [ecx+0C4h]
 * 000000001012D2BF: mov     ecx, esi; this
 * 000000001012D2C1: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001012D2C7: call    esi
 * 000000001012D2C9: pop     esi
 * 000000001012D2CA: test    eax, eax
 * 000000001012D2CC: jns     short loc_1012D2E1
 * 000000001012D2CE: mov     ecx, [ebp+4]
 * 000000001012D2D1: mov     edx, 50Eh
 * 000000001012D2D6: push    eax; void *
 * 000000001012D2D7: push    offset aShellTwinuiApp_2; "shell\\twinui\\applicationhost\\hosteda"...
 * 000000001012D2DC: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001012D2E1: pop     ebp
 * 000000001012D2E2: retn
 */
