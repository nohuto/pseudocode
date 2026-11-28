/*
 * XREFs of ?ViewEnterpriseStatusChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ViewEnterpriseStatusChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EA80
 * Reason: Hex-Rays returned no pseudocode for 0x1023EA80
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023EA80: mov     edi, edi
 * 000000001023EA82: push    ebp; unsigned int
 * 000000001023EA83: mov     ebp, esp
 * 000000001023EA85: mov     ecx, [ebp+this]; this
 * 000000001023EA88: push    1; bool
 * 000000001023EA8A: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023EA8D: call    ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z; BadgeWindowController::RefreshViewAttachment(IApplicationView *,bool)
 * 000000001023EA92: test    eax, eax
 * 000000001023EA94: jns     short loc_1023EAA9
 * 000000001023EA96: mov     ecx, [ebp+4]
 * 000000001023EA99: mov     edx, 0A0h
 * 000000001023EA9E: push    eax; void *
 * 000000001023EA9F: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023EAA4: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023EAA9: pop     ebp
 * 000000001023EAAA: retn    8
 */
