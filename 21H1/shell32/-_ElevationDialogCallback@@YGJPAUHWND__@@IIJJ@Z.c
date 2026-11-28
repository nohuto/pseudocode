/*
 * XREFs of ?_ElevationDialogCallback@@YGJPAUHWND__@@IIJJ@Z @ 0x69B55EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_ElevationDialogCallback@@YGJPAUHWND__@@IIJJ@Z @ 0x69B55EF0
 * Reason: Hex-Rays returned no pseudocode for 0x69B55EF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B55EF0: mov     edi, edi
 * 0000000069B55EF2: push    ebp; lParam
 * 0000000069B55EF3: mov     ebp, esp
 * 0000000069B55EF5: cmp     [ebp+arg_4], 0
 * 0000000069B55EF9: jnz     short loc_69B55F0D
 * 0000000069B55EFB: push    1
 * 0000000069B55EFD: push    1; wParam
 * 0000000069B55EFF: push    473h; Msg
 * 0000000069B55F04: push    [ebp+hWnd]; hWnd
 * 0000000069B55F07: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B55F0D: xor     eax, eax
 * 0000000069B55F0F: pop     ebp
 * 0000000069B55F10: retn    14h
 */
