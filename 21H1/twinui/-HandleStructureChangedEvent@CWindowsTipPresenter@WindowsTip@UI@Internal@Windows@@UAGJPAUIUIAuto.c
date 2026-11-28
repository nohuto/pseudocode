/*
 * XREFs of ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@W4StructureChangeType@@PAUtagSAFEARRAY@@@Z @ 0x10398830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x1039CD1E (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPA.c)
 */

/*
 * Hex-Rays decompilation failed for ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIUIAutomationElement@@W4StructureChangeType@@PAUtagSAFEARRAY@@@Z @ 0x10398830
 * Reason: Hex-Rays returned no pseudocode for 0x10398830
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010398830: mov     edi, edi
 * 0000000010398832: push    ebp; unsigned int
 * 0000000010398833: mov     ebp, esp
 * 0000000010398835: mov     ecx, [ebp+this]
 * 0000000010398838: push    dword ptr [ecx+0B4h]; struct IUIAutomation *
 * 000000001039883E: add     ecx, 0FFFFFFFCh; this
 * 0000000010398841: call    ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z; Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(IUIAutomation *)
 * 0000000010398846: test    eax, eax
 * 0000000010398848: jns     short loc_1039885D
 * 000000001039884A: mov     ecx, [ebp+4]
 * 000000001039884D: mov     edx, 493h
 * 0000000010398852: push    eax; void *
 * 0000000010398853: push    offset aShellTwinuiSof_9; "shell\\twinui\\softlanding\\lib\\window"...
 * 0000000010398858: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001039885D: xor     eax, eax
 * 000000001039885F: pop     ebp
 * 0000000010398860: retn    10h
 */
