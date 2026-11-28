/*
 * XREFs of ?s_SliderWndProc@CViewSlider@@CGJPAUHWND__@@IIJIK@Z @ 0x69BAFA60
 * Callers:
 *     <none>
 * Callees:
 *     ?SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BADBC6 (-SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_SliderWndProc@CViewSlider@@CGJPAUHWND__@@IIJIK@Z @ 0x69BAFA60
 * Reason: Hex-Rays returned no pseudocode for 0x69BAFA60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BAFA60: mov     edi, edi
 * 0000000069BAFA62: push    ebp; unsigned int
 * 0000000069BAFA63: mov     ebp, esp
 * 0000000069BAFA65: push    0; nIndex
 * 0000000069BAFA67: push    [ebp+hWnd]; hWnd
 * 0000000069BAFA6A: call    ds:__imp__GetWindowLongW@8; GetWindowLongW(x,x)
 * 0000000069BAFA70: push    dword ptr [ebp+wParam+4]; uMsg
 * 0000000069BAFA73: push    dword ptr [ebp+wParam]; hWnd
 * 0000000069BAFA76: push    [ebp+Msg]; this
 * 0000000069BAFA79: test    eax, eax
 * 0000000069BAFA7B: jz      short loc_69BAFA89
 * 0000000069BAFA7D: mov     edx, [ebp+arg_0]
 * 0000000069BAFA80: mov     ecx, eax
 * 0000000069BAFA82: call    ?SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z; CViewSlider::SliderWndProc(HWND__ *,uint,uint,long)
 * 0000000069BAFA87: jmp     short loc_69BAFA92
 * 0000000069BAFA89: push    [ebp+arg_0]; hWnd
 * 0000000069BAFA8C: call    ds:__imp__DefWindowProcW@16; DefWindowProcW(x,x,x,x)
 * 0000000069BAFA92: pop     ebp
 * 0000000069BAFA93: retn    18h
 */
