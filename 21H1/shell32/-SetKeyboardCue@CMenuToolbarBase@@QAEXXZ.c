/*
 * XREFs of ?SetKeyboardCue@CMenuToolbarBase@@QAEXXZ @ 0x698D0354
 * Callers:
 *     ?v_Show@CMenuToolbarBase@@UAEXHH@Z @ 0x698D02E0 (-v_Show@CMenuToolbarBase@@UAEXHH@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144 (-_ExitMenuMode@CMenuBand@@AAEXH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SetKeyboardCue@CMenuToolbarBase@@QAEXXZ @ 0x698D0354
 * Reason: Hex-Rays returned no pseudocode for 0x698D0354
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D0354: mov     eax, [ecx+14h]
 * 00000000698D0357: mov     edx, [eax+98h]
 * 00000000698D035D: test    edx, edx
 * 00000000698D035F: jz      short locret_698D0387
 * 00000000698D0361: xor     eax, eax
 * 00000000698D0363: cmp     [edx+8], eax
 * 00000000698D0366: push    0
 * 00000000698D0368: setnz   al
 * 00000000698D036B: inc     eax
 * 00000000698D036C: or      eax, 20000h
 * 00000000698D0371: push    eax; wParam
 * 00000000698D0372: push    127h; Msg
 * 00000000698D0377: push    dword ptr [ecx+8]; hWnd
 * 00000000698D037A: call    ds:__imp__GetParent@4; GetParent(x)
 * 00000000698D0380: push    eax; hWnd
 * 00000000698D0381: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000698D0387: retn
 */
