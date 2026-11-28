/*
 * XREFs of ?s_subclassProc@CHyperlinkPropertyControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UAGKXZ @ 0x698C8940 (-Release@CPropertyControlBase@@UAGKXZ.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0EEEC (-_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_subclassProc@CHyperlinkPropertyControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F2F0
 * Reason: Hex-Rays returned no pseudocode for 0x69B0F2F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0F2F0: mov     edi, edi
 * 0000000069B0F2F2: push    ebp; lParam
 * 0000000069B0F2F3: mov     ebp, esp
 * 0000000069B0F2F5: push    esi; int
 * 0000000069B0F2F6: mov     esi, [ebp+arg_14]
 * 0000000069B0F2F9: push    edi; unsigned int
 * 0000000069B0F2FA: test    esi, esi
 * 0000000069B0F2FC: jz      short loc_69B0F31F
 * 0000000069B0F2FE: lock inc dword ptr [esi+70h]
 * 0000000069B0F302: push    [ebp+uMsg]; uMsg
 * 0000000069B0F305: mov     edx, [ebp+arg_0]
 * 0000000069B0F308: mov     ecx, esi
 * 0000000069B0F30A: push    [ebp+hWnd]; hWnd
 * 0000000069B0F30D: push    [ebp+arg_4]; this
 * 0000000069B0F310: call    ?_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z; CHyperlinkPropertyControl::_SubclassWndProc(HWND__ *,uint,uint,long)
 * 0000000069B0F315: push    esi; this
 * 0000000069B0F316: mov     edi, eax
 * 0000000069B0F318: call    ?Release@CPropertyControlBase@@UAGKXZ; CPropertyControlBase::Release(void)
 * 0000000069B0F31D: jmp     short loc_69B0F332
 * 0000000069B0F31F: push    [ebp+uMsg]; uMsg
 * 0000000069B0F322: mov     edx, [ebp+arg_4]
 * 0000000069B0F325: push    [ebp+hWnd]; hWnd
 * 0000000069B0F328: mov     ecx, [ebp+arg_0]
 * 0000000069B0F32B: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B0F330: mov     edi, eax
 * 0000000069B0F332: mov     eax, edi
 * 0000000069B0F334: pop     edi
 * 0000000069B0F335: pop     esi
 * 0000000069B0F336: pop     ebp
 * 0000000069B0F337: retn    18h
 */
