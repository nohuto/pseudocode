/*
 * XREFs of ?ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0 (-DetachFromTargetView@BadgeWindowController@@AAEJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ @ 0x1023E3A1 (-ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB80
 * Reason: Hex-Rays returned no pseudocode for 0x1023EB80
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023EB80: mov     edi, edi
 * 000000001023EB82: push    ebp; char *
 * 000000001023EB83: mov     ebp, esp
 * 000000001023EB85: push    esi; unsigned int
 * 000000001023EB86: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023EB89: mov     esi, [ebp+this]
 * 000000001023EB8C: mov     ecx, esi; this
 * 000000001023EB8E: call    ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z; BadgeWindowController::IsTargetView(IApplicationView *)
 * 000000001023EB93: test    al, al
 * 000000001023EB95: jz      short loc_1023EBDC
 * 000000001023EB97: mov     ecx, esi; this
 * 000000001023EB99: call    ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ; BadgeWindowController::ShouldDetachFromTargetView(void)
 * 000000001023EB9E: test    al, al
 * 000000001023EBA0: jz      short loc_1023EBDC
 * 000000001023EBA2: mov     ecx, esi; this
 * 000000001023EBA4: call    ?DetachFromTargetView@BadgeWindowController@@AAEJXZ; BadgeWindowController::DetachFromTargetView(void)
 * 000000001023EBA9: test    eax, eax
 * 000000001023EBAB: jns     short loc_1023EBC2
 * 000000001023EBAD: mov     ecx, [ebp+4]
 * 000000001023EBB0: mov     edx, 94h
 * 000000001023EBB5: push    eax; void *
 * 000000001023EBB6: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023EBBB: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023EBC0: jmp     short loc_1023EBDC
 * 000000001023EBC2: mov     ecx, [esi+0E8h]
 * 000000001023EBC8: test    ecx, ecx
 * 000000001023EBCA: jz      short loc_1023EBDC
 * 000000001023EBCC: mov     eax, [ecx]
 * 000000001023EBCE: push    ecx
 * 000000001023EBCF: mov     esi, [eax+10h]
 * 000000001023EBD2: mov     ecx, esi; this
 * 000000001023EBD4: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001023EBDA: call    esi
 * 000000001023EBDC: pop     esi
 * 000000001023EBDD: pop     ebp
 * 000000001023EBDE: retn    8
 */
