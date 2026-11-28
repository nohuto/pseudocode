/*
 * XREFs of _lambda_ac928a8aa7ad7de2f749ac54f7a5155b_::operator() @ 0x69D0BB0A
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_ac928a8aa7ad7de2f749ac54f7a5155b__&_::Run @ 0x69D0BD60 (wil--details--functor_wrapper_void__lambda_ac928a8aa7ad7de2f749ac54f7a5155b__-_--Run.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_ac928a8aa7ad7de2f749ac54f7a5155b_::operator() @ 0x69D0BB0A
 * Reason: Hex-Rays returned no pseudocode for 0x69D0BB0A
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069D0BB0A: mov     edi, edi
 * 0000000069D0BB0C: push    esi; hwnd
 * 0000000069D0BB0D: mov     esi, ecx
 * 0000000069D0BB0F: push    1; bool
 * 0000000069D0BB11: mov     eax, [esi+4]
 * 0000000069D0BB14: mov     ecx, [esi]
 * 0000000069D0BB16: add     ecx, 90h; this
 * 0000000069D0BB1C: push    dword ptr [eax]; hTheme
 * 0000000069D0BB1E: call    ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z; SetDarkModeForWindows::AllowDarkModeForWindow(HWND__ *,bool)
 * 0000000069D0BB23: mov     eax, [esi+4]
 * 0000000069D0BB26: push    0; pszSubIdList
 * 0000000069D0BB28: push    offset pszSubAppName; "Explorer"
 * 0000000069D0BB2D: push    dword ptr [eax]; hwnd
 * 0000000069D0BB2F: call    ds:__imp__SetWindowTheme@12; SetWindowTheme(x,x,x)
 * 0000000069D0BB35: call    ds:__imp__ShouldAppsUseDarkMode@0; ShouldAppsUseDarkMode()
 * 0000000069D0BB3B: movzx   eax, al
 * 0000000069D0BB3E: neg     eax
 * 0000000069D0BB40: push    3
 * 0000000069D0BB42: sbb     eax, eax
 * 0000000069D0BB44: add     eax, 0FFFFFFFDh
 * 0000000069D0BB47: push    eax; wParam
 * 0000000069D0BB48: mov     eax, [esi+4]
 * 0000000069D0BB4B: push    31Ah; Msg
 * 0000000069D0BB50: push    dword ptr [eax]; hWnd
 * 0000000069D0BB52: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069D0BB58: pop     esi
 * 0000000069D0BB59: retn
 */
