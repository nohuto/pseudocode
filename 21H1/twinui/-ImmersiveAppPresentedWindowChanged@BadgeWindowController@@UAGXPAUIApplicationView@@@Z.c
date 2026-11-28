/*
 * XREFs of ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D560
 * Reason: Hex-Rays returned no pseudocode for 0x1023D560
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023D560: mov     edi, edi
 * 000000001023D562: push    ebp; unsigned int
 * 000000001023D563: mov     ebp, esp
 * 000000001023D565: mov     ecx, [ebp+this]; this
 * 000000001023D568: push    0; bool
 * 000000001023D56A: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023D56D: call    ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z; BadgeWindowController::RefreshViewAttachment(IApplicationView *,bool)
 * 000000001023D572: test    eax, eax
 * 000000001023D574: jns     short loc_1023D589
 * 000000001023D576: mov     ecx, [ebp+4]
 * 000000001023D579: mov     edx, 0B5h
 * 000000001023D57E: push    eax; void *
 * 000000001023D57F: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023D584: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023D589: pop     ebp
 * 000000001023D58A: retn    8
 */
