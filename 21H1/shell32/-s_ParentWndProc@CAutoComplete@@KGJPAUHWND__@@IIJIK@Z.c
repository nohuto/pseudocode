/*
 * XREFs of ?s_ParentWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x69BA3350
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_ParentWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x69BA3350
 * Reason: Hex-Rays returned no pseudocode for 0x69BA3350
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA3350: mov     edi, edi
 * 0000000069BA3352: push    ebp
 * 0000000069BA3353: mov     ebp, esp
 * 0000000069BA3355: push    esi; lParam
 * 0000000069BA3356: mov     esi, [ebp+arg_14]
 * 0000000069BA3359: test    esi, esi
 * 0000000069BA335B: jnz     short loc_69BA3373
 * 0000000069BA335D: push    [ebp+uMsg]; uMsg
 * 0000000069BA3360: mov     edx, [ebp+arg_4]
 * 0000000069BA3363: push    [ebp+hWnd]; hWnd
 * 0000000069BA3366: mov     ecx, [ebp+arg_0]
 * 0000000069BA3369: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069BA336E: jmp     loc_69BA3442
 * 0000000069BA3373: push    ebx; uIdSubclass
 * 0000000069BA3374: mov     ebx, [ebp+uMsg]
 * 0000000069BA3377: mov     eax, 86h
 * 0000000069BA337C: push    edi; wParam
 * 0000000069BA337D: mov     edi, [ebp+arg_4]
 * 0000000069BA3380: cmp     edi, eax
 * 0000000069BA3382: ja      loc_69BA3413
 * 0000000069BA3388: jz      short loc_69BA3406
 * 0000000069BA338A: lea     eax, [edi-1]
 * 0000000069BA338D: sub     eax, 1
 * 0000000069BA3390: jz      short loc_69BA33F5
 * 0000000069BA3392: sub     eax, 3
 * 0000000069BA3395: jz      loc_69BA342B
 * 0000000069BA339B: sub     eax, 1
 * 0000000069BA339E: jz      short loc_69BA33EE
 * 0000000069BA33A0: sub     eax, 41h ; 'A'
 * 0000000069BA33A3: jnz     loc_69BA3432
 * 0000000069BA33A9: call    ds:__imp__GetTickCount@0; GetTickCount()
 * 0000000069BA33AF: mov     ecx, eax
 * 0000000069BA33B1: sub     ecx, dword_69D47A90
 * 0000000069BA33B7: mov     dword_69D47A90, eax
 * 0000000069BA33BC: cmp     ecx, 64h ; 'd'
 * 0000000069BA33BF: jbe     short loc_69BA3432
 * 0000000069BA33C1: test    byte ptr [ebx+18h], 4
 * 0000000069BA33C5: jnz     short loc_69BA3432
 * 0000000069BA33C7: push    dword ptr [esi+494h]; hWnd
 * 0000000069BA33CD: call    ds:__imp__IsWindowVisible@4; IsWindowVisible(x)
 * 0000000069BA33D3: test    eax, eax
 * 0000000069BA33D5: jz      short loc_69BA3432
 * 0000000069BA33D7: push    13h; uFlags
 * 0000000069BA33D9: xor     eax, eax
 * 0000000069BA33DB: push    eax; cy
 * 0000000069BA33DC: push    eax; cx
 * 0000000069BA33DD: push    eax; Y
 * 0000000069BA33DE: push    eax; X
 * 0000000069BA33DF: push    eax; hWndInsertAfter
 * 0000000069BA33E0: push    dword ptr [esi+494h]; hWnd
 * 0000000069BA33E6: call    ds:__imp__SetWindowPos@28; SetWindowPos(x,x,x,x,x,x,x)
 * 0000000069BA33EC: jmp     short loc_69BA3432
 * 0000000069BA33EE: cmp     word ptr [ebp+hWnd], 0
 * 0000000069BA33F3: jmp     short loc_69BA3429
 * 0000000069BA33F5: mov     ecx, [ebp+arg_0]
 * 0000000069BA33F8: mov     edx, offset ?s_ParentWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z; CAutoComplete::s_ParentWndProc(HWND__ *,uint,uint,long,uint,ulong)
 * 0000000069BA33FD: push    0; hWnd
 * 0000000069BA33FF: call    _RemoveWindowSubclass@12; RemoveWindowSubclass(x,x,x)
 * 0000000069BA3404: jmp     short loc_69BA3432
 * 0000000069BA3406: cmp     dword ptr [esi+4D4h], 0
 * 0000000069BA340D: jz      short loc_69BA3432
 * 0000000069BA340F: xor     eax, eax
 * 0000000069BA3411: jmp     short loc_69BA3440
 * 0000000069BA3413: mov     eax, edi
 * 0000000069BA3415: sub     eax, 201h
 * 0000000069BA341A: jz      short loc_69BA342B
 * 0000000069BA341C: sub     eax, 3
 * 0000000069BA341F: jz      short loc_69BA342B
 * 0000000069BA3421: sub     eax, 3
 * 0000000069BA3424: jz      short loc_69BA342B
 * 0000000069BA3426: sub     eax, 0Fh
 * 0000000069BA3429: jnz     short loc_69BA3432
 * 0000000069BA342B: mov     ecx, esi; this
 * 0000000069BA342D: call    ?_HideDropDown@CAutoComplete@@IAEXXZ; CAutoComplete::_HideDropDown(void)
 * 0000000069BA3432: mov     ecx, [ebp+arg_0]
 * 0000000069BA3435: mov     edx, edi
 * 0000000069BA3437: push    ebx; uMsg
 * 0000000069BA3438: push    [ebp+hWnd]; hWnd
 * 0000000069BA343B: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069BA3440: pop     edi
 * 0000000069BA3441: pop     ebx
 * 0000000069BA3442: pop     esi
 * 0000000069BA3443: pop     ebp
 * 0000000069BA3444: retn    18h
 */
