/*
 * XREFs of ?_InIMEComposition@CMVPEditControl@@AAEHXZ @ 0x69B3C174
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967 (-_OnDetectedChanges@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5 (-_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z.c)
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AAEXPAUHWND__@@JJ@Z @ 0x69B3D579 (-_OnOuterDelayedScrollBar@CMVPEditControl@@AAEXPAUHWND__@@JJ@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AAEXXZ @ 0x69B3E85D (-_UpdateOnSelChange@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_InIMEComposition@CMVPEditControl@@AAEHXZ @ 0x69B3C174
 * Reason: Hex-Rays returned no pseudocode for 0x69B3C174
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B3C174: push    0
 * 0000000069B3C176: push    0; wParam
 * 0000000069B3C178: push    47Ah; Msg
 * 0000000069B3C17D: push    dword ptr [ecx+0D8h]; hWnd
 * 0000000069B3C183: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B3C189: neg     eax
 * 0000000069B3C18B: sbb     eax, eax
 * 0000000069B3C18D: neg     eax
 * 0000000069B3C18F: retn
 */
