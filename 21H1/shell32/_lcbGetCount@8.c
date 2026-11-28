/*
 * XREFs of _lcbGetCount@8 @ 0x69A1621D
 * Callers:
 *     _AddToFontListCache@28 @ 0x69A144CD (_AddToFontListCache@28.c)
 *     _MatchCurrentFont@12 @ 0x69A15881 (_MatchCurrentFont@12.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for _lcbGetCount@8 @ 0x69A1621D
 * Reason: Hex-Rays returned no pseudocode for 0x69A1621D
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A1621D: neg     edx
 * 0000000069A1621F: push    0
 * 0000000069A16221: sbb     edx, edx
 * 0000000069A16223: and     edx, 45h
 * 0000000069A16226: push    0; wParam
 * 0000000069A16228: add     edx, 146h
 * 0000000069A1622E: push    edx; Msg
 * 0000000069A1622F: push    ecx; hWnd
 * 0000000069A16230: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069A16236: retn
 */
