/*
 * XREFs of ?OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10243090
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_StartTimer@CDevicesFlowExperienceManager@@AAEXXZ @ 0x102436E5 (-_StartTimer@CDevicesFlowExperienceManager@@AAEXXZ.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x102582A7 (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x10259AB2 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10243090
 * Reason: Hex-Rays returned no pseudocode for 0x10243090
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010243090: mov     edi, edi
 * 0000000010243092: push    ebp; char *
 * 0000000010243093: mov     ebp, esp
 * 0000000010243095: push    esi; unsigned int
 * 0000000010243096: mov     esi, ecx
 * 0000000010243098: cmp     byte ptr [esi+1Ch], 0
 * 000000001024309C: mov     ecx, [esi+4]; this
 * 000000001024309F: jnz     short loc_102430BF
 * 00000000102430A1: call    ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ; CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(void)
 * 00000000102430A6: test    eax, eax
 * 00000000102430A8: jns     short loc_102430CC
 * 00000000102430AA: mov     ecx, [ebp+4]
 * 00000000102430AD: mov     edx, 0F8h
 * 00000000102430B2: push    eax; void *
 * 00000000102430B3: push    offset aShellTwinuiExp_19; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000000102430B8: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102430BD: jmp     short loc_102430CC
 * 00000000102430BF: call    ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ; CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(void)
 * 00000000102430C4: lea     ecx, [esi-1Ch]; this
 * 00000000102430C7: call    ?_StartTimer@CDevicesFlowExperienceManager@@AAEXXZ; CDevicesFlowExperienceManager::_StartTimer(void)
 * 00000000102430CC: xor     eax, eax
 * 00000000102430CE: pop     esi
 * 00000000102430CF: pop     ebp
 * 00000000102430D0: retn    4
 */
