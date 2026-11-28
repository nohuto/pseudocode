/*
 * XREFs of ?s_HDFullDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35160
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_HDFullDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35160
 * Reason: Hex-Rays returned no pseudocode for 0x69A35160
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A35160: mov     edi, edi
 * 0000000069A35162: push    ebp; unsigned int
 * 0000000069A35163: mov     ebp, esp
 * 0000000069A35165: push    [ebp+arg_C]; HWND
 * 0000000069A35168: mov     edx, [ebp+arg_4]
 * 0000000069A3516B: mov     ecx, [ebp+arg_0]
 * 0000000069A3516E: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A35173: mov     ecx, eax; this
 * 0000000069A35175: pop     ebp
 * 0000000069A35176: jmp     ?_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_HDFullDlgProc(HWND__ *,uint,uint,long)
 */
