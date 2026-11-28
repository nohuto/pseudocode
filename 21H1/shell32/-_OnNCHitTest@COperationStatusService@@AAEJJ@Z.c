/*
 * XREFs of ?_OnNCHitTest@COperationStatusService@@AAEJJ@Z @ 0x69B27A7F
 * Callers:
 *     ?OnMessage@COperationStatusService@@EAEJIIJPAJ@Z @ 0x69B1F9C0 (-OnMessage@COperationStatusService@@EAEJIIJPAJ@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_OnNCHitTest@COperationStatusService@@AAEJJ@Z @ 0x69B27A7F
 * Reason: Hex-Rays returned no pseudocode for 0x69B27A7F
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B27A7F: mov     edi, edi
 * 0000000069B27A81: push    ebp; lParam
 * 0000000069B27A82: mov     ebp, esp
 * 0000000069B27A84: push    [ebp+arg_0]
 * 0000000069B27A87: push    0; wParam
 * 0000000069B27A89: push    84h; Msg
 * 0000000069B27A8E: call    ds:__imp_?GetHWND@NativeHWNDHost@DirectUI@@QAEPAUHWND__@@XZ; DirectUI::NativeHWNDHost::GetHWND(void)
 * 0000000069B27A94: push    eax; hWnd
 * 0000000069B27A95: call    ds:__imp__DefWindowProcW@16; DefWindowProcW(x,x,x,x)
 * 0000000069B27A9B: mov     ecx, eax
 * 0000000069B27A9D: cmp     ecx, 0Ah
 * 0000000069B27AA0: jl      short loc_69B27AC4
 * 0000000069B27AA2: cmp     ecx, 0Bh
 * 0000000069B27AA5: jle     short loc_69B27AC1
 * 0000000069B27AA7: cmp     ecx, 0Ch
 * 0000000069B27AAA: jle     short loc_69B27AC4
 * 0000000069B27AAC: cmp     ecx, 0Eh
 * 0000000069B27AAF: jle     short loc_69B27ABD
 * 0000000069B27AB1: lea     eax, [ecx-10h]
 * 0000000069B27AB4: cmp     eax, 1
 * 0000000069B27AB7: ja      short loc_69B27AC4
 * 0000000069B27AB9: push    0Fh
 * 0000000069B27ABB: jmp     short loc_69B27AC3
 * 0000000069B27ABD: push    0Ch
 * 0000000069B27ABF: jmp     short loc_69B27AC3
 * 0000000069B27AC1: push    12h
 * 0000000069B27AC3: pop     ecx
 * 0000000069B27AC4: mov     eax, ecx
 * 0000000069B27AC6: pop     ebp
 * 0000000069B27AC7: retn    4
 */
