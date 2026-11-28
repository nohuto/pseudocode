/*
 * XREFs of ?_DisableAllChildren@@YGXPAUHWND__@@@Z @ 0x69C49CE9
 * Callers:
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_DisableAllChildren@@YGXPAUHWND__@@@Z @ 0x69C49CE9
 * Reason: Hex-Rays returned no pseudocode for 0x69C49CE9
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C49CE9: mov     edi, edi
 * 0000000069C49CEB: push    esi
 * 0000000069C49CEC: push    5
 * 0000000069C49CEE: push    ecx
 * 0000000069C49CEF: jmp     short loc_69C49D14
 * 0000000069C49CF1: push    0
 * 0000000069C49CF3: push    0; wParam
 * 0000000069C49CF5: push    87h; Msg
 * 0000000069C49CFA: push    esi; hWnd
 * 0000000069C49CFB: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C49D01: test    eax, 100h
 * 0000000069C49D06: jnz     short loc_69C49D11
 * 0000000069C49D08: push    0; bEnable
 * 0000000069C49D0A: push    esi; hWnd
 * 0000000069C49D0B: call    ds:__imp__EnableWindow@8; EnableWindow(x,x)
 * 0000000069C49D11: push    2; uCmd
 * 0000000069C49D13: push    esi; hWnd
 * 0000000069C49D14: call    ds:__imp__GetWindow@8; GetWindow(x,x)
 * 0000000069C49D1A: mov     esi, eax
 * 0000000069C49D1C: test    esi, esi
 * 0000000069C49D1E: jnz     short loc_69C49CF1
 * 0000000069C49D20: pop     esi
 * 0000000069C49D21: retn
 */
