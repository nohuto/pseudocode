/*
 * XREFs of _lambda_2a064862537d723dbd7f732c05faa41c_::operator() @ 0x1039E31E
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z @ 0x103A1F26 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_2a064862537d723dbd7f732c05faa41c_::operator() @ 0x1039E31E
 * Reason: Hex-Rays returned no pseudocode for 0x1039E31E
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001039E31E: mov     edi, edi
 * 000000001039E320: push    ebp; unsigned int
 * 000000001039E321: mov     ebp, esp
 * 000000001039E323: mov     ecx, [ecx]
 * 000000001039E325: push    3
 * 000000001039E327: call    ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z; Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(Windows::Internal::UI::SoftLanding::ItemState)
 * 000000001039E32C: test    eax, eax
 * 000000001039E32E: jns     short loc_1039E343
 * 000000001039E330: mov     ecx, [ebp+4]
 * 000000001039E333: mov     edx, 38Eh
 * 000000001039E338: push    eax; void *
 * 000000001039E339: push    offset aShellTwinuiSof_3; "shell\\twinui\\softlanding\\lib\\softla"...
 * 000000001039E33E: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001039E343: pop     ebp
 * 000000001039E344: retn
 */
