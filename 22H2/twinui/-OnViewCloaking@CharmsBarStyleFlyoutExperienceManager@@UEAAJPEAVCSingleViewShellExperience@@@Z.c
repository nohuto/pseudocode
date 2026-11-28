/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180227BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1802151CC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180228E10 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023157C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023157C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180227BA0
 * Reason: Hex-Rays returned no pseudocode for 0x180227BA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180227BA0: push    rbx
 * 0000000180227BA2: sub     rsp, 40h
 * 0000000180227BA6: mov     rbx, rcx
 * 0000000180227BA9: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 0000000180227BAE: test    al, al
 * 0000000180227BB0: jnz     short loc_180227C06
 * 0000000180227BB2: mov     rdx, [rbx+30h]
 * 0000000180227BB6: lea     rax, [rbx+168h]
 * 0000000180227BBD: mov     [rsp+48h+var_10], rax
 * 0000000180227BC2: lea     rcx, [rbx+120h]
 * 0000000180227BC9: and     [rsp+48h+var_18], 0
 * 0000000180227BCF: xor     r9d, r9d
 * 0000000180227BD2: and     [rsp+48h+var_20], 0
 * 0000000180227BD8: mov     r8d, 2000002Ah
 * 0000000180227BDE: and     [rsp+48h+var_28], 0
 * 0000000180227BE4: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180227BE9: test    eax, eax
 * 0000000180227BEB: jns     short loc_180227C06
 * 0000000180227BED: mov     rcx, [rsp+48h]; this
 * 0000000180227BF2: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000180227BF9: mov     r9d, eax; char *
 * 0000000180227BFC: mov     edx, 3FBh; void *
 * 0000000180227C01: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180227C06: lea     rcx, [rbx-30h]; this
 * 0000000180227C0A: xor     edx, edx; int
 * 0000000180227C0C: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180227C11: xor     eax, eax
 * 0000000180227C13: add     rsp, 40h
 * 0000000180227C17: pop     rbx
 * 0000000180227C18: retn
 */
