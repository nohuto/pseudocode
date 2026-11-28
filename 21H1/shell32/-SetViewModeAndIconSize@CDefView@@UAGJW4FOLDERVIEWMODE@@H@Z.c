/*
 * XREFs of ?SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z @ 0x69A45A70
 * Callers:
 *     ?SetCurrentViewMode@CDefView@@UAGJI@Z @ 0x69A45450 (-SetCurrentViewMode@CDefView@@UAGJI@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x698E1607 (-GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z @ 0x69A45A70
 * Reason: Hex-Rays returned no pseudocode for 0x69A45A70
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A45A70: mov     edi, edi
 * 0000000069A45A72: push    ebp; char *
 * 0000000069A45A73: mov     ebp, esp
 * 0000000069A45A75: push    esi; unsigned int
 * 0000000069A45A76: mov     esi, [ebp+arg_4]
 * 0000000069A45A79: cmp     esi, 1
 * 0000000069A45A7C: jl      short loc_69A45A83
 * 0000000069A45A7E: cmp     esi, 8
 * 0000000069A45A81: jle     short loc_69A45A88
 * 0000000069A45A83: cmp     esi, 0FFFFFFFFh
 * 0000000069A45A86: jnz     short loc_69A45ACC
 * 0000000069A45A88: mov     eax, [ebp+arg_8]
 * 0000000069A45A8B: cmp     eax, 10h
 * 0000000069A45A8E: jl      short loc_69A45A97
 * 0000000069A45A90: cmp     eax, 100h
 * 0000000069A45A95: jle     short loc_69A45A9C
 * 0000000069A45A97: cmp     eax, 0FFFFFFFFh
 * 0000000069A45A9A: jnz     short loc_69A45ACC
 * 0000000069A45A9C: mov     ecx, [ebp+this]
 * 0000000069A45A9F: push    edi
 * 0000000069A45AA0: test    dword ptr [ecx+1C0h], 10000000h
 * 0000000069A45AAA: lea     edi, [ecx-4]
 * 0000000069A45AAD: jnz     short loc_69A45ABE
 * 0000000069A45AAF: mov     ecx, [ecx+15Ch]
 * 0000000069A45AB5: mov     edx, eax
 * 0000000069A45AB7: push    0
 * 0000000069A45AB9: call    ?GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z; GetDPIAdjustedLogicalSize(HWND__ *,int,ALF_FLAGS)
 * 0000000069A45ABE: push    eax; enum FOLDERVIEWMODE
 * 0000000069A45ABF: push    esi; enum FOLDERVIEWMODE
 * 0000000069A45AC0: mov     ecx, edi; this
 * 0000000069A45AC2: call    ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z; CDefView::_SwitchToViewModeAndIconSize(FOLDERVIEWMODE,int)
 * 0000000069A45AC7: xor     eax, eax
 * 0000000069A45AC9: pop     edi
 * 0000000069A45ACA: jmp     short loc_69A45AE6
 * 0000000069A45ACC: mov     ecx, [ebp+4]
 * 0000000069A45ACF: mov     esi, 80070057h
 * 0000000069A45AD4: push    esi; void *
 * 0000000069A45AD5: push    offset aShellShell32De; "shell\\shell32\\defview.cpp"
 * 0000000069A45ADA: mov     edx, 2716h
 * 0000000069A45ADF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069A45AE4: mov     eax, esi
 * 0000000069A45AE6: pop     esi
 * 0000000069A45AE7: pop     ebp
 * 0000000069A45AE8: retn    0Ch
 */
