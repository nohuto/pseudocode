/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022A330
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18022ACE0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023344C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023344C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022A330
 * Reason: Hex-Rays returned no pseudocode for 0x18022A330
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018022A330: mov     r11, rsp
 * 000000018022A333: push    rbx
 * 000000018022A334: sub     rsp, 40h
 * 000000018022A338: mov     rbx, rcx
 * 000000018022A33B: lea     rax, [rcx+168h]
 * 000000018022A342: mov     [r11-10h], rax
 * 000000018022A346: add     rcx, 100h
 * 000000018022A34D: and     qword ptr [r11-18h], 0
 * 000000018022A352: xor     r9d, r9d
 * 000000018022A355: and     qword ptr [r11-20h], 0
 * 000000018022A35A: mov     r8d, 20002Ah
 * 000000018022A360: mov     rdx, [rbx+30h]
 * 000000018022A364: and     qword ptr [r11-28h], 0
 * 000000018022A369: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018022A36E: test    eax, eax
 * 000000018022A370: jns     short loc_18022A38B
 * 000000018022A372: mov     rcx, [rsp+48h]; this
 * 000000018022A377: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018022A37E: mov     r9d, eax; char *
 * 000000018022A381: mov     edx, 407h; void *
 * 000000018022A386: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018022A38B: lea     rcx, [rbx-30h]; this
 * 000000018022A38F: mov     edx, 1; int
 * 000000018022A394: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018022A399: xor     eax, eax
 * 000000018022A39B: add     rsp, 40h
 * 000000018022A39F: pop     rbx
 * 000000018022A3A0: retn
 */
