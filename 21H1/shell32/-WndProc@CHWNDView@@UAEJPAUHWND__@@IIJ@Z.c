/*
 * XREFs of ?WndProc@CHWNDView@@UAEJPAUHWND__@@IIJ@Z @ 0x698E1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SG_NIJ@Z @ 0x6996C64B (-IsColorSchemeChangeMessage@CImmersiveColor@@SG_NIJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 */

/*
 * Hex-Rays decompilation failed for ?WndProc@CHWNDView@@UAEJPAUHWND__@@IIJ@Z @ 0x698E1F00
 * Reason: Hex-Rays returned no pseudocode for 0x698E1F00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698E1F00: mov     edi, edi
 * 00000000698E1F02: push    ebp; int
 * 00000000698E1F03: mov     ebp, esp
 * 00000000698E1F05: mov     eax, [ebp+arg_4]
 * 00000000698E1F08: push    esi; unsigned int
 * 00000000698E1F09: mov     esi, ecx
 * 00000000698E1F0B: sub     eax, 1Ah
 * 00000000698E1F0E: jz      short loc_698E1F18
 * 00000000698E1F10: sub     eax, 6Dh ; 'm'
 * 00000000698E1F13: jnz     short loc_698E1F57
 * 00000000698E1F15: inc     eax
 * 00000000698E1F16: jmp     short loc_698E1F6B
 * 00000000698E1F18: push    ecx
 * 00000000698E1F19: push    0
 * 00000000698E1F1B: push    1
 * 00000000698E1F1D: mov     ecx, offset ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CGAAV?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme> `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl(void)'::`2'::impl
 * 00000000698E1F22: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(bool,wil::ReportingKind,uint)
 * 00000000698E1F27: mov     edx, [ebp+arg_C]
 * 00000000698E1F2A: push    1Ah
 * 00000000698E1F2C: pop     ecx
 * 00000000698E1F2D: call    ?IsColorSchemeChangeMessage@CImmersiveColor@@SG_NIJ@Z; CImmersiveColor::IsColorSchemeChangeMessage(uint,long)
 * 00000000698E1F32: test    al, al
 * 00000000698E1F34: jz      short loc_698E1F57
 * 00000000698E1F36: call    ds:__imp__ShouldAppsUseDarkMode@0; ShouldAppsUseDarkMode()
 * 00000000698E1F3C: movzx   eax, al
 * 00000000698E1F3F: neg     eax
 * 00000000698E1F41: push    3
 * 00000000698E1F43: sbb     eax, eax
 * 00000000698E1F45: add     eax, 0FFFFFFFDh
 * 00000000698E1F48: push    eax; wParam
 * 00000000698E1F49: push    31Ah; Msg
 * 00000000698E1F4E: push    [ebp+hWnd]; hWnd
 * 00000000698E1F51: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000698E1F57: push    [ebp+arg_C]
 * 00000000698E1F5A: mov     ecx, esi
 * 00000000698E1F5C: push    [ebp+arg_8]
 * 00000000698E1F5F: push    [ebp+arg_4]
 * 00000000698E1F62: push    [ebp+hWnd]
 * 00000000698E1F65: call    ds:__imp_?WndProc@HWNDElement@DirectUI@@UAEJPAUHWND__@@IIJ@Z; DirectUI::HWNDElement::WndProc(HWND__ *,uint,uint,long)
 * 00000000698E1F6B: pop     esi
 * 00000000698E1F6C: pop     ebp
 * 00000000698E1F6D: retn    10h
 */
