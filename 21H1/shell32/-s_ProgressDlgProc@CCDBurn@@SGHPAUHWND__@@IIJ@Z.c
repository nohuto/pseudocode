/*
 * XREFs of ?s_ProgressDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35210
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_ProgressDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35210
 * Reason: Hex-Rays returned no pseudocode for 0x69A35210
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A35210: mov     edi, edi
 * 0000000069A35212: push    ebp; unsigned int
 * 0000000069A35213: mov     ebp, esp
 * 0000000069A35215: push    [ebp+arg_C]; HWND
 * 0000000069A35218: mov     edx, [ebp+arg_4]
 * 0000000069A3521B: mov     ecx, [ebp+arg_0]
 * 0000000069A3521E: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A35223: mov     ecx, eax; this
 * 0000000069A35225: pop     ebp
 * 0000000069A35226: jmp     ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_ProgressDlgProc(HWND__ *,uint,uint,long)
 */
