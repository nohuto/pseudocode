/*
 * XREFs of ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EA50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EA50
 * Reason: Hex-Rays returned no pseudocode for 0x1023EA50
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023EA50: mov     edi, edi
 * 000000001023EA52: push    ebp; unsigned int
 * 000000001023EA53: mov     ebp, esp
 * 000000001023EA55: mov     ecx, [ebp+this]; this
 * 000000001023EA58: push    0; bool
 * 000000001023EA5A: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023EA5D: call    ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z; BadgeWindowController::RefreshViewAttachment(IApplicationView *,bool)
 * 000000001023EA62: test    eax, eax
 * 000000001023EA64: jns     short loc_1023EA79
 * 000000001023EA66: mov     ecx, [ebp+4]
 * 000000001023EA69: mov     edx, 0B0h
 * 000000001023EA6E: push    eax; void *
 * 000000001023EA6F: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023EA74: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023EA79: pop     ebp
 * 000000001023EA7A: retn    8
 */
