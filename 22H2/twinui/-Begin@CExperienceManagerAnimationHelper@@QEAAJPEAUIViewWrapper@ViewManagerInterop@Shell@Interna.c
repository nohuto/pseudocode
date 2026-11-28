/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180231528
 * Callers:
 *     ?OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207460 (-OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207820 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023157C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023157C.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180231528
 * Reason: Hex-Rays returned no pseudocode for 0x180231528
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180231528: mov     rax, rsp
 * 000000018023152B: push    rbx
 * 000000018023152C: sub     rsp, 40h
 * 0000000180231530: and     qword ptr [rax-10h], 0
 * 0000000180231535: xor     r9d, r9d
 * 0000000180231538: and     qword ptr [rax-18h], 0
 * 000000018023153D: and     qword ptr [rax-20h], 0
 * 0000000180231542: and     qword ptr [rax-28h], 0
 * 0000000180231547: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018023154C: mov     ebx, eax
 * 000000018023154E: test    eax, eax
 * 0000000180231550: jns     short loc_18023156B
 * 0000000180231552: mov     rcx, [rsp+48h]; this
 * 0000000180231557: lea     r8, aShellTwinuiExp_5; "shell\\twinui\\experiencemanagers\\core"...
 * 000000018023155E: mov     r9d, eax; char *
 * 0000000180231561: mov     edx, 63h ; 'c'; void *
 * 0000000180231566: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000018023156B: mov     eax, ebx
 * 000000018023156D: add     rsp, 40h
 * 0000000180231571: pop     rbx
 * 0000000180231572: retn
 */
