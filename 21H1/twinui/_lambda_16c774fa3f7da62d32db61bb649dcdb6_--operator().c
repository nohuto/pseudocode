/*
 * XREFs of _lambda_16c774fa3f7da62d32db61bb649dcdb6_::operator() @ 0x1014B6EE
 * Callers:
 *     wil::details::ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___::_ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___ @ 0x1014B6B2 (wil--details--ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___--_ScopeExitFn__lambda_16c7.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPBG@Z @ 0x10399977 (-ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_16c774fa3f7da62d32db61bb649dcdb6_::operator() @ 0x1014B6EE
 * Reason: Hex-Rays returned no pseudocode for 0x1014B6EE
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014B6EE: mov     edi, edi
 * 000000001014B6F0: push    ebp; unsigned int
 * 000000001014B6F1: mov     ebp, esp
 * 000000001014B6F3: push    ecx; unsigned __int16 *
 * 000000001014B6F4: mov     ecx, [ecx]; this
 * 000000001014B6F6: call    ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPBG@Z; Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(ushort const *)
 * 000000001014B6FB: test    eax, eax
 * 000000001014B6FD: jns     short loc_1014B712
 * 000000001014B6FF: mov     ecx, [ebp+4]
 * 000000001014B702: mov     edx, 555h
 * 000000001014B707: push    eax; void *
 * 000000001014B708: push    offset aShellTwinuiSof_9; "shell\\twinui\\softlanding\\lib\\window"...
 * 000000001014B70D: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001014B712: pop     ebp
 * 000000001014B713: retn
 */
