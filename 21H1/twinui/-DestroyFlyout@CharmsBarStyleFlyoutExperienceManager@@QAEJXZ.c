/*
 * XREFs of ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x102582A7
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10243090 (-OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?s_TimerCallback@CDevicesFlowExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x10243770 (-s_TimerCallback@CDevicesFlowExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x102582A7
 * Reason: Hex-Rays returned no pseudocode for 0x102582A7
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102582A7: mov     edi, edi
 * 00000000102582A9: push    ebp; char *
 * 00000000102582AA: mov     ebp, esp
 * 00000000102582AC: push    esi; unsigned int
 * 00000000102582AD: add     ecx, 28h ; '('; this
 * 00000000102582B0: call    ?DestroyView@CSingleViewShellExperience@@QAEJXZ; CSingleViewShellExperience::DestroyView(void)
 * 00000000102582B5: mov     esi, eax
 * 00000000102582B7: test    esi, esi
 * 00000000102582B9: jns     short loc_102582CE
 * 00000000102582BB: mov     ecx, [ebp+4]
 * 00000000102582BE: mov     edx, 3D8h
 * 00000000102582C3: push    esi; void *
 * 00000000102582C4: push    offset aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000000102582C9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102582CE: mov     eax, esi
 * 00000000102582D0: pop     esi
 * 00000000102582D1: pop     ebp
 * 00000000102582D2: retn
 */
