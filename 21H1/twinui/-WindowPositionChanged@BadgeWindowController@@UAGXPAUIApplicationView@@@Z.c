/*
 * XREFs of ?WindowPositionChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ @ 0x1023E909 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?WindowPositionChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EBF0
 * Reason: Hex-Rays returned no pseudocode for 0x1023EBF0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023EBF0: mov     edi, edi
 * 000000001023EBF2: push    ebp; char *
 * 000000001023EBF3: mov     ebp, esp
 * 000000001023EBF5: push    esi; unsigned int
 * 000000001023EBF6: mov     esi, [ebp+this]
 * 000000001023EBF9: cmp     byte ptr [esi+1Ch], 0
 * 000000001023EBFD: jnz     short loc_1023EC29
 * 000000001023EBFF: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023EC02: mov     ecx, esi; this
 * 000000001023EC04: call    ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z; BadgeWindowController::IsTargetView(IApplicationView *)
 * 000000001023EC09: test    al, al
 * 000000001023EC0B: jz      short loc_1023EC29
 * 000000001023EC0D: mov     ecx, esi; this
 * 000000001023EC0F: call    ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ; BadgeWindowController::UpdateBadgePositionAndShowCollapsed(void)
 * 000000001023EC14: test    eax, eax
 * 000000001023EC16: jns     short loc_1023EC29
 * 000000001023EC18: mov     ecx, [ebp+4]
 * 000000001023EC1B: push    eax; void *
 * 000000001023EC1C: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023EC21: push    7Dh ; '}'
 * 000000001023EC23: pop     edx
 * 000000001023EC24: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023EC29: pop     esi
 * 000000001023EC2A: pop     ebp
 * 000000001023EC2B: retn    8
 */
