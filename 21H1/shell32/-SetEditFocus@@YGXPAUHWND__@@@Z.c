/*
 * XREFs of ?SetEditFocus@@YGXPAUHWND__@@@Z @ 0x69C49BFA
 * Callers:
 *     ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61 (-_ValidateLink@@YGHPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SetEditFocus@@YGXPAUHWND__@@@Z @ 0x69C49BFA
 * Reason: Hex-Rays returned no pseudocode for 0x69C49BFA
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C49BFA: mov     edi, edi
 * 0000000069C49BFC: push    esi; lParam
 * 0000000069C49BFD: mov     esi, ecx
 * 0000000069C49BFF: push    esi; hWnd
 * 0000000069C49C00: call    ds:__imp__SetFocus@4; SetFocus(x)
 * 0000000069C49C06: push    0FFFFFFFFh
 * 0000000069C49C08: push    0; wParam
 * 0000000069C49C0A: push    0B1h; Msg
 * 0000000069C49C0F: push    esi; hWnd
 * 0000000069C49C10: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C49C16: pop     esi
 * 0000000069C49C17: retn
 */
