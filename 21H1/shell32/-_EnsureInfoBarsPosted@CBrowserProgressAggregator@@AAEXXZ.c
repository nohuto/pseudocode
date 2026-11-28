/*
 * XREFs of ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AAEXXZ @ 0x69900B38
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z @ 0x69900AA8 (-CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z.c)
 *     ?Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z @ 0x69BBD580 (-Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AAEXXZ @ 0x69900B38
 * Reason: Hex-Rays returned no pseudocode for 0x69900B38
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069900B38: mov     eax, [ecx+48h]
 * 0000000069900B3B: test    eax, eax
 * 0000000069900B3D: jz      short loc_69900B4A
 * 0000000069900B3F: mov     eax, [eax]
 * 0000000069900B41: test    eax, eax
 * 0000000069900B43: jz      loc_699DC895
 * 0000000069900B49: retn
 * 0000000069900B4A: xor     eax, eax
 * 0000000069900B4C: jmp     short loc_69900B41
 * 00000000699DC895: cmp     dword ptr [ecx+28h], 0
 * 00000000699DC899: jz      locret_69900B49
 * 00000000699DC89F: push    0
 * 00000000699DC8A1: push    0; wParam
 * 00000000699DC8A3: push    8001h; Msg
 * 00000000699DC8A8: push    dword ptr [ecx+28h]; hWnd
 * 00000000699DC8AB: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000699DC8B1: retn
 */
