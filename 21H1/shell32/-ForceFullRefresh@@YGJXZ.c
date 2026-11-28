/*
 * XREFs of ?ForceFullRefresh@@YGJXZ @ 0x69C74FCF
 * Callers:
 *     ?Write@CActiveDesktop@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C75640 (-Write@CActiveDesktop@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 */

/*
 * Hex-Rays decompilation failed for ?ForceFullRefresh@@YGJXZ @ 0x69C74FCF
 * Reason: Hex-Rays returned no pseudocode for 0x69C74FCF
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C74FCF: mov     edi, edi
 * 0000000069C74FD1: push    esi; lParam
 * 0000000069C74FD2: call    ds:__imp__GetShellWindow@0; GetShellWindow()
 * 0000000069C74FD8: push    1; bSet
 * 0000000069C74FDA: push    0; dwMask
 * 0000000069C74FDC: push    0; lpss
 * 0000000069C74FDE: mov     esi, eax
 * 0000000069C74FE0: call    _SHGetSetSettings@12; SHGetSetSettings(x,x,x)
 * 0000000069C74FE5: push    offset aRefreshdesktop; "RefreshDesktop"
 * 0000000069C74FEA: push    14h; wParam
 * 0000000069C74FEC: push    1Ah; Msg
 * 0000000069C74FEE: push    esi; hWnd
 * 0000000069C74FEF: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C74FF5: xor     eax, eax
 * 0000000069C74FF7: pop     esi
 * 0000000069C74FF8: retn
 */
