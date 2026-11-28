/*
 * XREFs of ?s_WndProc@CCloseSession@@CGJPAUHWND__@@IIJ@Z @ 0x69C1C6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CCloseSession@@AAGJPAUHWND__@@IIJ@Z @ 0x69C1C61A (-_WndProc@CCloseSession@@AAGJPAUHWND__@@IIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_WndProc@CCloseSession@@CGJPAUHWND__@@IIJ@Z @ 0x69C1C6D0
 * Reason: Hex-Rays returned no pseudocode for 0x69C1C6D0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C1C6D0: mov     edi, edi
 * 0000000069C1C6D2: push    ebp; unsigned int
 * 0000000069C1C6D3: mov     ebp, esp
 * 0000000069C1C6D5: push    0; nIndex
 * 0000000069C1C6D7: push    [ebp+hWnd]; hWnd
 * 0000000069C1C6DA: call    ds:__imp__GetWindowLongW@8; GetWindowLongW(x,x)
 * 0000000069C1C6E0: test    eax, eax
 * 0000000069C1C6E2: jz      short loc_69C1C6FB
 * 0000000069C1C6E4: push    [ebp+arg_C]; unsigned int
 * 0000000069C1C6E7: mov     edx, [ebp+hWnd]
 * 0000000069C1C6EA: mov     ecx, eax
 * 0000000069C1C6EC: push    [ebp+arg_8]; HWND
 * 0000000069C1C6EF: push    [ebp+arg_4]; this
 * 0000000069C1C6F2: call    ?_WndProc@CCloseSession@@AAGJPAUHWND__@@IIJ@Z; CCloseSession::_WndProc(HWND__ *,uint,uint,long)
 * 0000000069C1C6F7: pop     ebp
 * 0000000069C1C6F8: retn    10h
 * 0000000069C1C6FB: pop     ebp
 * 0000000069C1C6FC: jmp     ds:__imp__DefWindowProcW@16; DefWindowProcW(x,x,x,x)
 */
