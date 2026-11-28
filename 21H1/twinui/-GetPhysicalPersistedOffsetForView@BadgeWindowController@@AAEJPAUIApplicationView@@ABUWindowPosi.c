/*
 * XREFs of ?GetPhysicalPersistedOffsetForView@BadgeWindowController@@AAEJPAUIApplicationView@@ABUWindowPosition@BadgeWindowUtils@@PAI@Z @ 0x1023D4E3
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CAE0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePo.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPhysicalPersistedOffsetForView@BadgeWindowController@@AAEJPAUIApplicationView@@ABUWindowPosition@BadgeWindowUtils@@PAI@Z @ 0x1023D4E3
 * Reason: Hex-Rays returned no pseudocode for 0x1023D4E3
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023D4E3: mov     edi, edi
 * 000000001023D4E5: push    ebp; char *
 * 000000001023D4E6: mov     ebp, esp
 * 000000001023D4E8: mov     eax, [ebp+arg_8]
 * 000000001023D4EB: push    esi; unsigned int
 * 000000001023D4EC: push    eax
 * 000000001023D4ED: push    [ebp+arg_4]
 * 000000001023D4F0: and     dword ptr [eax], 0
 * 000000001023D4F3: mov     ecx, [ecx+20h]
 * 000000001023D4F6: push    [ebp+arg_0]
 * 000000001023D4F9: push    ecx
 * 000000001023D4FA: mov     esi, [ecx]
 * 000000001023D4FC: mov     ecx, [esi+10h]; this
 * 000000001023D4FF: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001023D505: call    dword ptr [esi+10h]
 * 000000001023D508: mov     esi, eax
 * 000000001023D50A: test    esi, esi
 * 000000001023D50C: jns     short loc_1023D521
 * 000000001023D50E: mov     ecx, [ebp+4]
 * 000000001023D511: mov     edx, 342h
 * 000000001023D516: push    esi; void *
 * 000000001023D517: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023D51C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001023D521: mov     eax, esi
 * 000000001023D523: pop     esi
 * 000000001023D524: pop     ebp
 * 000000001023D525: retn    0Ch
 */
