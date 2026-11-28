/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28
 * Callers:
 *     ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253615 (-PlayHideAnimation@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259000 (-OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259090 (-OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259670 (-OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102596F0 (-OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1025FAF0 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?BeginWindowAnimation@CExperienceManagerAnimationHelper@@AAEJPAUHWND__@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB74 (-BeginWindowAnimation@CExperienceManagerAnimationHelper@@AAEJPAUHWND__@@W4DWMTRANSITION_TARGET@@.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28
 * Reason: Hex-Rays returned no pseudocode for 0x1025FB28
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001025FB28: mov     edi, edi
 * 000000001025FB2A: push    ebp; char *
 * 000000001025FB2B: mov     ebp, esp
 * 000000001025FB2D: push    esi; unsigned int
 * 000000001025FB2E: mov     esi, ecx
 * 000000001025FB30: mov     ecx, [ebp+arg_0]
 * 000000001025FB33: call    ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z; ExperienceManagerUtils::WindowFromViewWrapper(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)
 * 000000001025FB38: push    [ebp+arg_18]
 * 000000001025FB3B: mov     ecx, esi
 * 000000001025FB3D: push    [ebp+arg_14]
 * 000000001025FB40: push    [ebp+arg_10]
 * 000000001025FB43: push    [ebp+arg_C]
 * 000000001025FB46: push    [ebp+arg_8]
 * 000000001025FB49: push    [ebp+arg_4]
 * 000000001025FB4C: push    eax
 * 000000001025FB4D: call    ?BeginWindowAnimation@CExperienceManagerAnimationHelper@@AAEJPAUHWND__@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::BeginWindowAnimation(HWND__ *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000001025FB52: mov     esi, eax
 * 000000001025FB54: test    esi, esi
 * 000000001025FB56: jns     short loc_1025FB6D
 * 000000001025FB58: mov     ecx, [ebp+4]
 * 000000001025FB5B: push    esi; void *
 * 000000001025FB5C: push    offset aShellTwinuiExp_5; "shell\\twinui\\experiencemanagers\\core"...
 * 000000001025FB61: push    6Eh ; 'n'
 * 000000001025FB63: pop     edx
 * 000000001025FB64: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001025FB69: mov     eax, esi
 * 000000001025FB6B: jmp     short loc_1025FB6F
 * 000000001025FB6D: xor     eax, eax
 * 000000001025FB6F: pop     esi
 * 000000001025FB70: pop     ebp
 * 000000001025FB71: retn    1Ch
 */
