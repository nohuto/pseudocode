/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180228460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180228E10 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023157C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023157C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180228460
 * Reason: Hex-Rays returned no pseudocode for 0x180228460
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180228460: mov     r11, rsp
 * 0000000180228463: push    rbx
 * 0000000180228464: sub     rsp, 40h
 * 0000000180228468: mov     rbx, rcx
 * 000000018022846B: lea     rax, [rcx+168h]
 * 0000000180228472: mov     [r11-10h], rax
 * 0000000180228476: add     rcx, 100h
 * 000000018022847D: and     qword ptr [r11-18h], 0
 * 0000000180228482: xor     r9d, r9d
 * 0000000180228485: and     qword ptr [r11-20h], 0
 * 000000018022848A: mov     r8d, 20002Ah
 * 0000000180228490: mov     rdx, [rbx+30h]
 * 0000000180228494: and     qword ptr [r11-28h], 0
 * 0000000180228499: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018022849E: test    eax, eax
 * 00000001802284A0: jns     short loc_1802284BB
 * 00000001802284A2: mov     rcx, [rsp+48h]; this
 * 00000001802284A7: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000001802284AE: mov     r9d, eax; char *
 * 00000001802284B1: mov     edx, 407h; void *
 * 00000001802284B6: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000001802284BB: lea     rcx, [rbx-30h]; this
 * 00000001802284BF: mov     edx, 1; int
 * 00000001802284C4: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 00000001802284C9: xor     eax, eax
 * 00000001802284CB: add     rsp, 40h
 * 00000001802284CF: pop     rbx
 * 00000001802284D0: retn
 */
