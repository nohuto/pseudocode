/*
 * XREFs of ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025CE7B
 * Callers:
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z @ 0x100F8C70 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z.c)
 * Callees:
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DDA (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewMana.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025CE7B
 * Reason: Hex-Rays returned no pseudocode for 0x1025CE7B
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001025CE7B: mov     edi, edi
 * 000000001025CE7D: push    ebp; int
 * 000000001025CE7E: mov     ebp, esp
 * 000000001025CE80: push    esi; char *
 * 000000001025CE81: mov     esi, ecx
 * 000000001025CE83: cmp     dword ptr [esi], 0
 * 000000001025CE86: jnz     short loc_1025CEA4
 * 000000001025CE88: mov     ecx, [ebp+4]
 * 000000001025CE8B: mov     esi, 8007139Fh
 * 000000001025CE90: push    esi; void *
 * 000000001025CE91: push    offset aInternalShellP; "internal\\Shell\\private\\inc\\Navigati"...
 * 000000001025CE96: mov     edx, 0BBh
 * 000000001025CE9B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001025CEA0: mov     eax, esi
 * 000000001025CEA2: jmp     short loc_1025CED2
 * 000000001025CEA4: push    edi; unsigned int
 * 000000001025CEA5: push    dword ptr [esi]
 * 000000001025CEA7: push    [ebp+arg_0]
 * 000000001025CEAA: call    ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z; ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)
 * 000000001025CEAF: mov     edi, eax
 * 000000001025CEB1: test    edi, edi
 * 000000001025CEB3: jns     short loc_1025CECC
 * 000000001025CEB5: mov     ecx, [ebp+4]
 * 000000001025CEB8: mov     edx, 0BEh
 * 000000001025CEBD: push    edi; void *
 * 000000001025CEBE: push    offset aInternalShellP; "internal\\Shell\\private\\inc\\Navigati"...
 * 000000001025CEC3: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001025CEC8: mov     eax, edi
 * 000000001025CECA: jmp     short loc_1025CED1
 * 000000001025CECC: and     dword ptr [esi], 0
 * 000000001025CECF: xor     eax, eax
 * 000000001025CED1: pop     edi
 * 000000001025CED2: pop     esi
 * 000000001025CED3: pop     ebp
 * 000000001025CED4: retn    4
 */
