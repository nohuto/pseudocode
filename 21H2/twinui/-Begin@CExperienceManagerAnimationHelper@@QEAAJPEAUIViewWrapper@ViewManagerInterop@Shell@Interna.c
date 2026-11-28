/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1802333F8
 * Callers:
 *     ?OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180209330 (-OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802096F0 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023344C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023344C.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1802333F8
 * Reason: Hex-Rays returned no pseudocode for 0x1802333F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802333F8: mov     rax, rsp
 * 00000001802333FB: push    rbx
 * 00000001802333FC: sub     rsp, 40h
 * 0000000180233400: and     qword ptr [rax-10h], 0
 * 0000000180233405: xor     r9d, r9d
 * 0000000180233408: and     qword ptr [rax-18h], 0
 * 000000018023340D: and     qword ptr [rax-20h], 0
 * 0000000180233412: and     qword ptr [rax-28h], 0
 * 0000000180233417: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018023341C: mov     ebx, eax
 * 000000018023341E: test    eax, eax
 * 0000000180233420: jns     short loc_18023343B
 * 0000000180233422: mov     rcx, [rsp+48h]; this
 * 0000000180233427: lea     r8, aShellTwinuiExp_5; "shell\\twinui\\experiencemanagers\\core"...
 * 000000018023342E: mov     r9d, eax; char *
 * 0000000180233431: mov     edx, 63h ; 'c'; void *
 * 0000000180233436: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000018023343B: mov     eax, ebx
 * 000000018023343D: add     rsp, 40h
 * 0000000180233441: pop     rbx
 * 0000000180233442: retn
 */
