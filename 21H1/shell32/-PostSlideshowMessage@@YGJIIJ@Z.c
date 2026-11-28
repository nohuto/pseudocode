/*
 * XREFs of ?PostSlideshowMessage@@YGJIIJ@Z @ 0x69CFB266
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?PostSlideshowMessage@@YGJIIJ@Z @ 0x69CFB266
 * Reason: Hex-Rays returned no pseudocode for 0x69CFB266
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CFB266: mov     edi, edi
 * 0000000069CFB268: push    esi; lParam
 * 0000000069CFB269: call    ds:__imp__GetShellWindow@0; GetShellWindow()
 * 0000000069CFB26F: test    eax, eax
 * 0000000069CFB271: jz      short loc_69CFB2A1
 * 0000000069CFB273: xor     esi, esi
 * 0000000069CFB275: push    esi
 * 0000000069CFB276: push    3; wParam
 * 0000000069CFB278: push    532h; Msg
 * 0000000069CFB27D: push    eax; hWnd
 * 0000000069CFB27E: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CFB284: test    eax, eax
 * 0000000069CFB286: jnz     short loc_69CFB2A6
 * 0000000069CFB288: call    ds:__imp__GetLastError@0; GetLastError()
 * 0000000069CFB28E: mov     esi, eax
 * 0000000069CFB290: test    esi, esi
 * 0000000069CFB292: jle     short loc_69CFB29F
 * 0000000069CFB294: movzx   esi, si
 * 0000000069CFB297: or      esi, 80070000h
 * 0000000069CFB29D: test    esi, esi
 * 0000000069CFB29F: js      short loc_69CFB2A6
 * 0000000069CFB2A1: mov     esi, 80004005h
 * 0000000069CFB2A6: mov     eax, esi
 * 0000000069CFB2A8: pop     esi
 * 0000000069CFB2A9: retn    4
 */
