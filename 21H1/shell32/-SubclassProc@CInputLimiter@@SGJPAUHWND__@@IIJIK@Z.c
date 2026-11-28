/*
 * XREFs of ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z @ 0x69ADEAD0
 * Callers:
 *     <none>
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ??_GCInputLimiter@@QAEPAXI@Z @ 0x69ADDFBA (--_GCInputLimiter@@QAEPAXI@Z.c)
 *     ?HideToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE10D (-HideToolTip@CInputLimiter@@IAEXXZ.c)
 *     ?OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z @ 0x69ADE25A (-OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z.c)
 *     ?OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z @ 0x69ADE381 (-OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z @ 0x69ADEAD0
 * Reason: Hex-Rays returned no pseudocode for 0x69ADEAD0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ADEAD0: mov     edi, edi
 * 0000000069ADEAD2: push    ebp; lParam
 * 0000000069ADEAD3: mov     ebp, esp
 * 0000000069ADEAD5: mov     eax, [ebp+arg_4]
 * 0000000069ADEAD8: push    esi; uIdSubclass
 * 0000000069ADEAD9: mov     esi, [ebp+arg_14]
 * 0000000069ADEADC: push    edi; wParam
 * 0000000069ADEADD: mov     edi, [ebp+hWndNewOwner]
 * 0000000069ADEAE0: sub     eax, 8
 * 0000000069ADEAE3: jz      short loc_69ADEB53
 * 0000000069ADEAE5: sub     eax, 7Ah ; 'z'
 * 0000000069ADEAE8: jz      short loc_69ADEB36
 * 0000000069ADEAEA: sub     eax, 80h
 * 0000000069ADEAEF: jz      short loc_69ADEB1F
 * 0000000069ADEAF1: sub     eax, 11h
 * 0000000069ADEAF4: jz      short loc_69ADEB0D
 * 0000000069ADEAF6: sub     eax, 1EFh
 * 0000000069ADEAFB: jnz     short loc_69ADEB5A
 * 0000000069ADEAFD: push    [ebp+uMsg]; uMsg
 * 0000000069ADEB00: mov     ecx, esi; this
 * 0000000069ADEB02: push    [ebp+arg_8]; hWnd
 * 0000000069ADEB05: push    edi; hWndNewOwner
 * 0000000069ADEB06: call    ?OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z; CInputLimiter::OnPaste(HWND__ *,uint,long)
 * 0000000069ADEB0B: jmp     short loc_69ADEB6A
 * 0000000069ADEB0D: cmp     [ebp+arg_8], 1D8h
 * 0000000069ADEB14: jnz     short loc_69ADEB5A
 * 0000000069ADEB16: mov     ecx, esi; this
 * 0000000069ADEB18: call    ?HideToolTip@CInputLimiter@@IAEXXZ; CInputLimiter::HideToolTip(void)
 * 0000000069ADEB1D: jmp     short loc_69ADEB32
 * 0000000069ADEB1F: push    [ebp+uMsg]; int
 * 0000000069ADEB22: lea     eax, [ebp+arg_8]
 * 0000000069ADEB25: push    eax; unsigned int *
 * 0000000069ADEB26: push    ecx; HWND
 * 0000000069ADEB27: mov     ecx, esi; this
 * 0000000069ADEB29: call    ?OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z; CInputLimiter::OnChar(HWND__ *,uint &,long)
 * 0000000069ADEB2E: test    eax, eax
 * 0000000069ADEB30: jnz     short loc_69ADEB5A
 * 0000000069ADEB32: xor     eax, eax
 * 0000000069ADEB34: jmp     short loc_69ADEB6A
 * 0000000069ADEB36: push    [ebp+hWnd]; hWnd
 * 0000000069ADEB39: mov     edx, offset ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z; CInputLimiter::SubclassProc(HWND__ *,uint,uint,long,uint,ulong)
 * 0000000069ADEB3E: mov     ecx, edi
 * 0000000069ADEB40: call    _RemoveWindowSubclass@12; RemoveWindowSubclass(x,x,x)
 * 0000000069ADEB45: test    esi, esi
 * 0000000069ADEB47: jz      short loc_69ADEB5A
 * 0000000069ADEB49: push    ecx; unsigned int
 * 0000000069ADEB4A: mov     ecx, esi; this
 * 0000000069ADEB4C: call    ??_GCInputLimiter@@QAEPAXI@Z; CInputLimiter::`scalar deleting destructor'(uint)
 * 0000000069ADEB51: jmp     short loc_69ADEB5A
 * 0000000069ADEB53: mov     ecx, esi; this
 * 0000000069ADEB55: call    ?HideToolTip@CInputLimiter@@IAEXXZ; CInputLimiter::HideToolTip(void)
 * 0000000069ADEB5A: push    [ebp+uMsg]; uMsg
 * 0000000069ADEB5D: mov     edx, [ebp+arg_4]
 * 0000000069ADEB60: mov     ecx, edi
 * 0000000069ADEB62: push    [ebp+arg_8]; hWnd
 * 0000000069ADEB65: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069ADEB6A: pop     edi
 * 0000000069ADEB6B: pop     esi
 * 0000000069ADEB6C: pop     ebp
 * 0000000069ADEB6D: retn    18h
 */
