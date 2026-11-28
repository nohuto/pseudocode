/*
 * XREFs of ?CreateHideWallpaperIconsObject@@YGJPAPAUIUnknown@@@Z @ 0x103CF5B2
 * Callers:
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10123123 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103CF4D3 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateHideWallpaperIconsObject@@YGJPAPAUIUnknown@@@Z @ 0x103CF5B2
 * Reason: Hex-Rays returned no pseudocode for 0x103CF5B2
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103CF5B2: mov     edi, edi
 * 00000000103CF5B4: push    ebp; char *
 * 00000000103CF5B5: mov     ebp, esp
 * 00000000103CF5B7: push    esi; unsigned int
 * 00000000103CF5B8: call    ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z; Microsoft::WRL::Details::MakeAndInitialize<HideWallpaperIconsObject,IUnknown,>(IUnknown * *)
 * 00000000103CF5BD: mov     esi, eax
 * 00000000103CF5BF: test    esi, esi
 * 00000000103CF5C1: jns     short loc_103CF5D4
 * 00000000103CF5C3: mov     ecx, [ebp+4]
 * 00000000103CF5C6: push    esi; void *
 * 00000000103CF5C7: push    offset aShellLibHidewa; "shell\\lib\\hidewallpapericons.cpp"
 * 00000000103CF5CC: push    41h ; 'A'
 * 00000000103CF5CE: pop     edx
 * 00000000103CF5CF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103CF5D4: mov     eax, esi
 * 00000000103CF5D6: pop     esi
 * 00000000103CF5D7: pop     ebp
 * 00000000103CF5D8: retn
 */
