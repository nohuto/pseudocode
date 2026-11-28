/*
 * XREFs of ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x10398800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x1039CD1E (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPA.c)
 */

/*
 * Hex-Rays decompilation failed for ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x10398800
 * Reason: Hex-Rays returned no pseudocode for 0x10398800
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010398800: mov     edi, edi
 * 0000000010398802: push    ebp; unsigned int
 * 0000000010398803: mov     ebp, esp
 * 0000000010398805: mov     ecx, [ebp+this]; this
 * 0000000010398808: push    dword ptr [ecx+0B8h]; struct IUIAutomation *
 * 000000001039880E: call    ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z; Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(IUIAutomation *)
 * 0000000010398813: test    eax, eax
 * 0000000010398815: jns     short loc_1039882A
 * 0000000010398817: mov     ecx, [ebp+4]
 * 000000001039881A: mov     edx, 48Bh
 * 000000001039881F: push    eax; void *
 * 0000000010398820: push    offset aShellTwinuiSof_9; "shell\\twinui\\softlanding\\lib\\window"...
 * 0000000010398825: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001039882A: xor     eax, eax
 * 000000001039882C: pop     ebp
 * 000000001039882D: retn    1Ch
 */
