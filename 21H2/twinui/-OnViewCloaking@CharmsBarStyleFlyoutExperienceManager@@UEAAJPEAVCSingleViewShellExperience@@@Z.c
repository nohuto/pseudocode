/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180229A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x18021709C (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18022ACE0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023344C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023344C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180229A70
 * Reason: Hex-Rays returned no pseudocode for 0x180229A70
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180229A70: push    rbx
 * 0000000180229A72: sub     rsp, 40h
 * 0000000180229A76: mov     rbx, rcx
 * 0000000180229A79: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 0000000180229A7E: test    al, al
 * 0000000180229A80: jnz     short loc_180229AD6
 * 0000000180229A82: mov     rdx, [rbx+30h]
 * 0000000180229A86: lea     rax, [rbx+168h]
 * 0000000180229A8D: mov     [rsp+48h+var_10], rax
 * 0000000180229A92: lea     rcx, [rbx+120h]
 * 0000000180229A99: and     [rsp+48h+var_18], 0
 * 0000000180229A9F: xor     r9d, r9d
 * 0000000180229AA2: and     [rsp+48h+var_20], 0
 * 0000000180229AA8: mov     r8d, 2000002Ah
 * 0000000180229AAE: and     [rsp+48h+var_28], 0
 * 0000000180229AB4: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180229AB9: test    eax, eax
 * 0000000180229ABB: jns     short loc_180229AD6
 * 0000000180229ABD: mov     rcx, [rsp+48h]; this
 * 0000000180229AC2: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000180229AC9: mov     r9d, eax; char *
 * 0000000180229ACC: mov     edx, 3FBh; void *
 * 0000000180229AD1: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180229AD6: lea     rcx, [rbx-30h]; this
 * 0000000180229ADA: xor     edx, edx; int
 * 0000000180229ADC: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180229AE1: xor     eax, eax
 * 0000000180229AE3: add     rsp, 40h
 * 0000000180229AE7: pop     rbx
 * 0000000180229AE8: retn
 */
