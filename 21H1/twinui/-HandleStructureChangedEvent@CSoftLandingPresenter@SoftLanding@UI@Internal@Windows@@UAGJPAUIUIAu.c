/*
 * XREFs of ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@W4StructureChangeType@@PAUtagSAFEARRAY@@@Z @ 0x1039F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 */

/*
 * Hex-Rays decompilation failed for ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@W4StructureChangeType@@PAUtagSAFEARRAY@@@Z @ 0x1039F0A0
 * Reason: Hex-Rays returned no pseudocode for 0x1039F0A0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001039F0A0: mov     edi, edi
 * 000000001039F0A2: push    ebp; unsigned int
 * 000000001039F0A3: mov     ebp, esp
 * 000000001039F0A5: mov     ecx, [ebp+this]
 * 000000001039F0A8: push    dword ptr [ecx+0BCh]; struct IUIAutomation *
 * 000000001039F0AE: add     ecx, 0FFFFFFFCh; this
 * 000000001039F0B1: call    ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z; Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(IUIAutomation *)
 * 000000001039F0B6: test    eax, eax
 * 000000001039F0B8: jns     short loc_1039F0CD
 * 000000001039F0BA: mov     ecx, [ebp+4]
 * 000000001039F0BD: mov     edx, 306h
 * 000000001039F0C2: push    eax; void *
 * 000000001039F0C3: push    offset aShellTwinuiSof_3; "shell\\twinui\\softlanding\\lib\\softla"...
 * 000000001039F0C8: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001039F0CD: xor     eax, eax
 * 000000001039F0CF: pop     ebp
 * 000000001039F0D0: retn    10h
 */
