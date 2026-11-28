/*
 * XREFs of ?v_WndProc@CUserEventTimer@@AAEJIIJ@Z @ 0x69B9F970
 * Callers:
 *     ?s_WndProc@CUserEventTimer@@CGJPAUHWND__@@IIJ@Z @ 0x69B9F920 (-s_WndProc@CUserEventTimer@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnTimer@CUserEventTimer@@AAEXXZ @ 0x69B9F66F (-_OnTimer@CUserEventTimer@@AAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_WndProc@CUserEventTimer@@AAEJIIJ@Z @ 0x69B9F970
 * Reason: Hex-Rays returned no pseudocode for 0x69B9F970
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B9F970: mov     edi, edi
 * 0000000069B9F972: push    ebp; lParam
 * 0000000069B9F973: mov     ebp, esp
 * 0000000069B9F975: cmp     [ebp+Msg], 113h
 * 0000000069B9F97C: jz      short loc_69B9F992
 * 0000000069B9F97E: push    dword ptr [ebp+wParam+4]
 * 0000000069B9F981: push    dword ptr [ebp+wParam]; wParam
 * 0000000069B9F984: push    [ebp+Msg]; Msg
 * 0000000069B9F987: push    dword ptr [ecx+10h]; hWnd
 * 0000000069B9F98A: call    ds:__imp__DefWindowProcW@16; DefWindowProcW(x,x,x,x)
 * 0000000069B9F990: jmp     short loc_69B9F999
 * 0000000069B9F992: call    ?_OnTimer@CUserEventTimer@@AAEXXZ; CUserEventTimer::_OnTimer(void)
 * 0000000069B9F997: xor     eax, eax
 * 0000000069B9F999: pop     ebp
 * 0000000069B9F99A: retn    0Ch
 */
