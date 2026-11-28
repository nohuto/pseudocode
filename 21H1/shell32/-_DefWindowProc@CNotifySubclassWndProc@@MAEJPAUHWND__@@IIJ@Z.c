/*
 * XREFs of ?_DefWindowProc@CNotifySubclassWndProc@@MAEJPAUHWND__@@IIJ@Z @ 0x69CBBDF0
 * Callers:
 *     <none>
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 */

/*
 * Hex-Rays decompilation failed for ?_DefWindowProc@CNotifySubclassWndProc@@MAEJPAUHWND__@@IIJ@Z @ 0x69CBBDF0
 * Reason: Hex-Rays returned no pseudocode for 0x69CBBDF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CBBDF0: mov     edi, edi
 * 0000000069CBBDF2: push    ebp; wParam
 * 0000000069CBBDF3: mov     ebp, esp
 * 0000000069CBBDF5: push    [ebp+uMsg]; uMsg
 * 0000000069CBBDF8: mov     edx, [ebp+arg_4]
 * 0000000069CBBDFB: push    [ebp+hWnd]; hWnd
 * 0000000069CBBDFE: mov     ecx, [ebp+arg_0]
 * 0000000069CBBE01: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069CBBE06: pop     ebp
 * 0000000069CBBE07: retn    10h
 */
