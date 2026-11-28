/*
 * XREFs of _DDEHandleTimeout@4 @ 0x69C70D6B
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for _DDEHandleTimeout@4 @ 0x69C70D6B
 * Reason: Hex-Rays returned no pseudocode for 0x69C70D6B
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C70D6B: mov     edi, edi
 * 0000000069C70D6D: push    esi; lParam
 * 0000000069C70D6E: mov     esi, ecx
 * 0000000069C70D70: push    1; uIDEvent
 * 0000000069C70D72: push    esi; hWnd
 * 0000000069C70D73: call    ds:__imp__KillTimer@8; KillTimer(x,x)
 * 0000000069C70D79: mov     eax, ?g_hwndDDEML@@3PAUHWND__@@A; HWND__ * g_hwndDDEML
 * 0000000069C70D7E: test    eax, eax
 * 0000000069C70D80: jz      short loc_69C70DAD
 * 0000000069C70D82: cmp     ?g_hwndClient@@3PAUHWND__@@A, 0; HWND__ * g_hwndClient
 * 0000000069C70D89: jz      short loc_69C70DAD
 * 0000000069C70D8B: xor     ecx, ecx
 * 0000000069C70D8D: push    ecx
 * 0000000069C70D8E: push    esi; wParam
 * 0000000069C70D8F: push    3E1h; Msg
 * 0000000069C70D94: push    eax; hWnd
 * 0000000069C70D95: mov     ?g_hwndClient@@3PAUHWND__@@A, ecx; HWND__ * g_hwndClient
 * 0000000069C70D9B: mov     ?g_hwndDDEML@@3PAUHWND__@@A, ecx; HWND__ * g_hwndDDEML
 * 0000000069C70DA1: mov     ?g_dwAppFlags@@3KA, ecx; ulong g_dwAppFlags
 * 0000000069C70DA7: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069C70DAD: pop     esi
 * 0000000069C70DAE: retn
 */
