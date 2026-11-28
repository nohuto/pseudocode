/*
 * XREFs of _lambda_fb4efdeae573cb58dcbd1aca79683132_::operator() @ 0x1014D443
 * Callers:
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D (_lambda_48f1238b749b55f2dd277d401f97b477_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z @ 0x103A1F26 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_fb4efdeae573cb58dcbd1aca79683132_::operator() @ 0x1014D443
 * Reason: Hex-Rays returned no pseudocode for 0x1014D443
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014D443: mov     edi, edi
 * 000000001014D445: push    ebp; unsigned int
 * 000000001014D446: mov     ebp, esp
 * 000000001014D448: mov     ecx, [ecx]
 * 000000001014D44A: push    3
 * 000000001014D44C: call    ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z; Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(Windows::Internal::UI::SoftLanding::ItemState)
 * 000000001014D451: test    eax, eax
 * 000000001014D453: jns     short loc_1014D468
 * 000000001014D455: mov     ecx, [ebp+4]
 * 000000001014D458: mov     edx, 3CAh
 * 000000001014D45D: push    eax; void *
 * 000000001014D45E: push    offset aShellTwinuiSof_3; "shell\\twinui\\softlanding\\lib\\softla"...
 * 000000001014D463: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001014D468: pop     ebp
 * 000000001014D469: retn
 */
