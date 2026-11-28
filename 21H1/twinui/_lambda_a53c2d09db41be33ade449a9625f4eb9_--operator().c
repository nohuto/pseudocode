/*
 * XREFs of _lambda_a53c2d09db41be33ade449a9625f4eb9_::operator() @ 0x1014B749
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a53c2d09db41be33ade449a9625f4eb9___::_ScopeExitFn__lambda_a53c2d09db41be33ade449a9625f4eb9___ @ 0x1014B6DA (wil--details--ScopeExitFn__lambda_a53c2d09db41be33ade449a9625f4eb9___--_ScopeExitFn__lambda_a53c.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@Z @ 0x1039B326 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_a53c2d09db41be33ade449a9625f4eb9_::operator() @ 0x1014B749
 * Reason: Hex-Rays returned no pseudocode for 0x1014B749
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014B749: mov     edi, edi
 * 000000001014B74B: push    ebp; unsigned int
 * 000000001014B74C: mov     ebp, esp
 * 000000001014B74E: mov     ecx, [ecx]
 * 000000001014B750: push    3
 * 000000001014B752: call    ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@Z; Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(Windows::Internal::UI::SoftLanding::ItemState)
 * 000000001014B757: test    eax, eax
 * 000000001014B759: jns     short loc_1014B76E
 * 000000001014B75B: mov     ecx, [ebp+4]
 * 000000001014B75E: mov     edx, 51Dh
 * 000000001014B763: push    eax; void *
 * 000000001014B764: push    offset aShellTwinuiSof_9; "shell\\twinui\\softlanding\\lib\\window"...
 * 000000001014B769: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001014B76E: pop     ebp
 * 000000001014B76F: retn
 */
