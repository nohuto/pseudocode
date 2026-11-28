/*
 * XREFs of ?RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ @ 0x103CF661
 * Callers:
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103CF4D3 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x1011CF0A (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?IsClientExperienceEnabled@@YG_NXZ @ 0x103CF5D9 (-IsClientExperienceEnabled@@YG_NXZ.c)
 *     ?IsSolidColorBackground@HideWallpaperIconsObject@@AAE_NXZ @ 0x103CF609 (-IsSolidColorBackground@HideWallpaperIconsObject@@AAE_NXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ @ 0x103CF661
 * Reason: Hex-Rays returned no pseudocode for 0x103CF661
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103CF661: mov     edi, edi
 * 00000000103CF663: push    ebp; char *
 * 00000000103CF664: mov     ebp, esp
 * 00000000103CF666: push    esi; unsigned int
 * 00000000103CF667: mov     esi, ecx
 * 00000000103CF669: call    ?IsOS_OS_ANYSERVER@@YGHXZ; IsOS_OS_ANYSERVER(void)
 * 00000000103CF66E: test    eax, eax
 * 00000000103CF670: jz      short loc_103CF67B
 * 00000000103CF672: call    ?IsClientExperienceEnabled@@YG_NXZ; IsClientExperienceEnabled(void)
 * 00000000103CF677: test    al, al
 * 00000000103CF679: jz      short loc_103CF684
 * 00000000103CF67B: call    ?IsSolidColorBackground@HideWallpaperIconsObject@@AAE_NXZ; HideWallpaperIconsObject::IsSolidColorBackground(void)
 * 00000000103CF680: test    al, al
 * 00000000103CF682: jz      short loc_103CF688
 * 00000000103CF684: xor     eax, eax
 * 00000000103CF686: jmp     short loc_103CF6C0
 * 00000000103CF688: push    1
 * 00000000103CF68A: push    0Dh; wParam
 * 00000000103CF68C: push    52Ch; Msg
 * 00000000103CF691: call    ds:__imp__GetShellWindow@0; GetShellWindow()
 * 00000000103CF697: push    eax; hWnd
 * 00000000103CF698: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000103CF69E: test    eax, eax
 * 00000000103CF6A0: jz      short loc_103CF6A8
 * 00000000103CF6A2: mov     byte ptr [esi+0Ch], 1
 * 00000000103CF6A6: jmp     short loc_103CF684
 * 00000000103CF6A8: mov     ecx, [ebp+4]
 * 00000000103CF6AB: mov     esi, 80004005h
 * 00000000103CF6B0: push    esi; void *
 * 00000000103CF6B1: push    offset aShellLibHidewa; "shell\\lib\\hidewallpapericons.cpp"
 * 00000000103CF6B6: push    1Dh
 * 00000000103CF6B8: pop     edx
 * 00000000103CF6B9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103CF6BE: mov     eax, esi
 * 00000000103CF6C0: pop     esi
 * 00000000103CF6C1: pop     ebp
 * 00000000103CF6C2: retn
 */
