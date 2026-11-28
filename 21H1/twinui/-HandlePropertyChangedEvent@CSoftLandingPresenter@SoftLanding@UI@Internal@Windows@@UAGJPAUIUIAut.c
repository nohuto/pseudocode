/*
 * XREFs of ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1039F070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 */

/*
 * Hex-Rays decompilation failed for ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1039F070
 * Reason: Hex-Rays returned no pseudocode for 0x1039F070
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001039F070: mov     edi, edi
 * 000000001039F072: push    ebp; unsigned int
 * 000000001039F073: mov     ebp, esp
 * 000000001039F075: mov     ecx, [ebp+this]; this
 * 000000001039F078: push    dword ptr [ecx+0C0h]; struct IUIAutomation *
 * 000000001039F07E: call    ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z; Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(IUIAutomation *)
 * 000000001039F083: test    eax, eax
 * 000000001039F085: jns     short loc_1039F09A
 * 000000001039F087: mov     ecx, [ebp+4]
 * 000000001039F08A: mov     edx, 2FEh
 * 000000001039F08F: push    eax; void *
 * 000000001039F090: push    offset aShellTwinuiSof_3; "shell\\twinui\\softlanding\\lib\\softla"...
 * 000000001039F095: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001039F09A: xor     eax, eax
 * 000000001039F09C: pop     ebp
 * 000000001039F09D: retn    1Ch
 */
