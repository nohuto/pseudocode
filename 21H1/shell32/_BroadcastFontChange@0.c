/*
 * XREFs of _BroadcastFontChange@0 @ 0x69A148A8
 * Callers:
 *     _LoadGlobalFontData@0 @ 0x69A15595 (_LoadGlobalFontData@0.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for _BroadcastFontChange@0 @ 0x69A148A8
 * Reason: Hex-Rays returned no pseudocode for 0x69A148A8
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A148A8: push    offset _szPP4; "PP4"
 * 0000000069A148AD: call    ds:__imp__GetModuleHandleW@4; GetModuleHandleW(x)
 * 0000000069A148B3: test    eax, eax
 * 0000000069A148B5: jnz     short locret_69A148C6
 * 0000000069A148B7: push    eax
 * 0000000069A148B8: push    eax; wParam
 * 0000000069A148B9: push    1Dh; Msg
 * 0000000069A148BB: push    0FFFFh; hWnd
 * 0000000069A148C0: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069A148C6: retn
 */
