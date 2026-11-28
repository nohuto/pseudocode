/*
 * XREFs of ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80
 * Callers:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x100D6C10 (-OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnMessage@CHostExperienceManager@@UAGJIIJ@Z @ 0x100E4A80 (-OnMessage@CHostExperienceManager@@UAGJIIJ@Z.c)
 *     ?AllowSuspension@CHostExperienceManager@@UAGJE@Z @ 0x10241920 (-AllowSuspension@CHostExperienceManager@@UAGJE@Z.c)
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UAGJXZ @ 0x10248D40 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DAB (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80
 * Reason: Hex-Rays returned no pseudocode for 0x100D6D80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100D6D80: mov     edi, edi
 * 00000000100D6D82: push    ebp; char *
 * 00000000100D6D83: mov     ebp, esp
 * 00000000100D6D85: cmp     dword ptr [ecx+0Ch], 0
 * 00000000100D6D89: push    esi; unsigned int
 * 00000000100D6D8A: jz      short loc_100D6DA4
 * 00000000100D6D8C: push    [ebp+arg_0]
 * 00000000100D6D8F: push    dword ptr [ecx+0Ch]
 * 00000000100D6D92: add     ecx, 34h ; '4'
 * 00000000100D6D95: call    ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z; ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)
 * 00000000100D6D9A: mov     esi, eax
 * 00000000100D6D9C: test    esi, esi
 * 00000000100D6D9E: js      loc_101849D9
 * 00000000100D6DA4: xor     eax, eax
 * 00000000100D6DA6: pop     esi
 * 00000000100D6DA7: pop     ebp
 * 00000000100D6DA8: retn    4
 * 00000000101849D9: mov     ecx, [ebp+4]
 * 00000000101849DC: mov     edx, 221h
 * 00000000101849E1: push    esi; void *
 * 00000000101849E2: push    offset aShellTwinuiExp_9; "shell\\twinui\\experiencemanagers\\core"...
 * 00000000101849E7: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101849EC: mov     eax, esi
 * 00000000101849EE: jmp     loc_100D6DA6
 */
