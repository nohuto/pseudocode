/*
 * XREFs of ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QAEXH@Z @ 0x103C078F
 * Callers:
 *     ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UAGJXZ @ 0x103B7110 (-NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UAGJXZ.c)
 *     ?Show@CAudioFlyoutController@@UAGJHK@Z @ 0x103B71D0 (-Show@CAudioFlyoutController@@UAGJHK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QAEXH@Z @ 0x103C078F
 * Reason: Hex-Rays returned no pseudocode for 0x103C078F
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103C078F: mov     edi, edi
 * 00000000103C0791: push    ebp; lParam
 * 00000000103C0792: mov     ebp, esp
 * 00000000103C0794: mov     eax, [ecx+2Ch]
 * 00000000103C0797: cmp     byte ptr [eax+28h], 0
 * 00000000103C079B: jz      short loc_103C07BA
 * 00000000103C079D: xor     eax, eax
 * 00000000103C079F: cmp     [ebp+arg_0], eax
 * 00000000103C07A2: push    0
 * 00000000103C07A4: setnz   al
 * 00000000103C07A7: push    0; wParam
 * 00000000103C07A9: lea     eax, ds:415h[eax*2]
 * 00000000103C07B0: push    eax; Msg
 * 00000000103C07B1: push    dword ptr [ecx+38h]; hWnd
 * 00000000103C07B4: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000103C07BA: pop     ebp
 * 00000000103C07BB: retn    4
 */
