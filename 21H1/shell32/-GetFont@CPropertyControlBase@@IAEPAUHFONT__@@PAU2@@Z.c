/*
 * XREFs of ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?GetSize@CDropListControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D2D0 (-GetSize@CDropListControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ @ 0x69B0E5BB (-_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ.c)
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69B0F4F0 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EAEJPAUHWND__@@IIJ@Z.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F630 (-v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F730 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F800 (-v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z @ 0x69B3D3DA (-_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B3EC60 (-v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_GetSystemFont@CPropertyControlBase@@AAEPAUHFONT__@@XZ @ 0x698BEB6C (-_GetSystemFont@CPropertyControlBase@@AAEPAUHFONT__@@XZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C
 * Reason: Hex-Rays returned no pseudocode for 0x698BEB3C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698BEB3C: mov     edi, edi
 * 00000000698BEB3E: push    esi; lParam
 * 00000000698BEB3F: mov     esi, ecx
 * 00000000698BEB41: mov     eax, [esi+88h]
 * 00000000698BEB47: test    eax, eax
 * 00000000698BEB49: jnz     short loc_698BEB68
 * 00000000698BEB4B: cmp     [esi+38h], eax
 * 00000000698BEB4E: jz      short loc_698BEB5D
 * 00000000698BEB50: push    eax
 * 00000000698BEB51: push    eax; wParam
 * 00000000698BEB52: push    31h ; '1'; Msg
 * 00000000698BEB54: push    dword ptr [esi+38h]; hWnd
 * 00000000698BEB57: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000698BEB5D: test    eax, eax
 * 00000000698BEB5F: jnz     short loc_698BEB68
 * 00000000698BEB61: mov     ecx, esi; this
 * 00000000698BEB63: call    ?_GetSystemFont@CPropertyControlBase@@AAEPAUHFONT__@@XZ; CPropertyControlBase::_GetSystemFont(void)
 * 00000000698BEB68: pop     esi
 * 00000000698BEB69: retn    4
 */
