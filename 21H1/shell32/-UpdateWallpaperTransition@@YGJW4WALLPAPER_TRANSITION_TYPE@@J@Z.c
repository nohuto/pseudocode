/*
 * XREFs of ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AAEJK@Z @ 0x69C75954 (-_SaveSettings@CActiveDesktop@@AAEJK@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z @ 0x69C8A108 (-_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z @ 0x69C8A29D (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ??1CSlideshowWorker@@AAE@XZ @ 0x69CF778A (--1CSlideshowWorker@@AAE@XZ.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ @ 0x69CF89AA (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ.c)
 *     ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F (-_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z @ 0x69CF903A (-s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0
 * Reason: Hex-Rays returned no pseudocode for 0x69C659D0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C659D0: mov     edi, edi
 * 0000000069C659D2: push    ebp; lParam
 * 0000000069C659D3: mov     ebp, esp
 * 0000000069C659D5: call    ds:__imp__GetShellWindow@0; GetShellWindow()
 * 0000000069C659DB: mov     ecx, eax
 * 0000000069C659DD: test    ecx, ecx
 * 0000000069C659DF: jnz     short loc_69C659E8
 * 0000000069C659E1: mov     eax, 80004005h
 * 0000000069C659E6: jmp     short loc_69C65A4E
 * 0000000069C659E8: mov     eax, dword ptr [ebp+wParam]
 * 0000000069C659EB: cmp     eax, 4
 * 0000000069C659EE: jz      short loc_69C65A3E
 * 0000000069C659F0: cmp     eax, 5
 * 0000000069C659F3: jz      short loc_69C65A3E
 * 0000000069C659F5: cmp     eax, 6
 * 0000000069C659F8: jz      short loc_69C65A3E
 * 0000000069C659FA: cmp     eax, 8
 * 0000000069C659FD: jz      short loc_69C65A3E
 * 0000000069C659FF: cmp     eax, 9
 * 0000000069C65A02: jz      short loc_69C65A3E
 * 0000000069C65A04: cmp     eax, 0Ah
 * 0000000069C65A07: jz      short loc_69C65A3E
 * 0000000069C65A09: cmp     eax, 0Bh
 * 0000000069C65A0C: jz      short loc_69C65A3E
 * 0000000069C65A0E: push    dword ptr [ebp+wParam+4]
 * 0000000069C65A11: push    eax; wParam
 * 0000000069C65A12: push    52Ch; Msg
 * 0000000069C65A17: push    ecx; hWnd
 * 0000000069C65A18: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069C65A1E: test    eax, eax
 * 0000000069C65A20: jz      short loc_69C65A26
 * 0000000069C65A22: xor     eax, eax
 * 0000000069C65A24: jmp     short loc_69C65A4E
 * 0000000069C65A26: call    ds:__imp__GetLastError@0; GetLastError()
 * 0000000069C65A2C: test    eax, eax
 * 0000000069C65A2E: jle     short loc_69C65A3A
 * 0000000069C65A30: movzx   eax, ax
 * 0000000069C65A33: or      eax, 80070000h
 * 0000000069C65A38: test    eax, eax
 * 0000000069C65A3A: js      short loc_69C65A4E
 * 0000000069C65A3C: jmp     short loc_69C659E1
 * 0000000069C65A3E: push    dword ptr [ebp+wParam+4]
 * 0000000069C65A41: push    eax; wParam
 * 0000000069C65A42: push    52Ch; Msg
 * 0000000069C65A47: push    ecx; hWnd
 * 0000000069C65A48: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C65A4E: pop     ebp
 * 0000000069C65A4F: retn    8
 */
