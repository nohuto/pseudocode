/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IAEJXZ @ 0x698FC2BA
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IAEJXZ @ 0x698FC027 (-_CreateDesktopView@CDesktopBrowser@@IAEJXZ.c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ?_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z @ 0x69915795 (-_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_ActivateView@CDesktopBrowser@@IAEJXZ @ 0x698FC2BA
 * Reason: Hex-Rays returned no pseudocode for 0x698FC2BA
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FC2BA: mov     edi, edi
 * 00000000698FC2BC: push    esi; lParam
 * 00000000698FC2BD: mov     esi, ecx
 * 00000000698FC2BF: push    dword ptr [esi+4Ch]; HWND
 * 00000000698FC2C2: call    ?_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z; CDesktopBrowser::_GetListview(HWND__ *)
 * 00000000698FC2C7: push    eax
 * 00000000698FC2C8: push    dword ptr [esi+48h]
 * 00000000698FC2CB: call    ds:__imp__SetShellWindowEx@8; SetShellWindowEx(x,x)
 * 00000000698FC2D1: push    0
 * 00000000698FC2D3: push    0; wParam
 * 00000000698FC2D5: push    559h; Msg
 * 00000000698FC2DA: push    dword ptr [esi+78h]; hWnd
 * 00000000698FC2DD: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000698FC2E3: xor     ecx, ecx
 * 00000000698FC2E5: inc     ecx
 * 00000000698FC2E6: call    __SCNGetWindow@4; _SCNGetWindow(x)
 * 00000000698FC2EB: push    eax
 * 00000000698FC2EC: call    ds:__imp__SetShellChangeNotifyWindow@4; SetShellChangeNotifyWindow(x)
 * 00000000698FC2F2: xor     eax, eax
 * 00000000698FC2F4: pop     esi
 * 00000000698FC2F5: retn
 */
