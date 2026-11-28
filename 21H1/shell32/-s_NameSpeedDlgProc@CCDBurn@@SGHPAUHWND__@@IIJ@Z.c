/*
 * XREFs of ?s_NameSpeedDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351D0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_NameSpeedDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351D0
 * Reason: Hex-Rays returned no pseudocode for 0x69A351D0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A351D0: mov     edi, edi
 * 0000000069A351D2: push    ebp; unsigned int
 * 0000000069A351D3: mov     ebp, esp
 * 0000000069A351D5: push    [ebp+arg_C]; HWND
 * 0000000069A351D8: mov     edx, [ebp+arg_4]
 * 0000000069A351DB: mov     ecx, [ebp+arg_0]
 * 0000000069A351DE: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A351E3: mov     ecx, eax; this
 * 0000000069A351E5: pop     ebp
 * 0000000069A351E6: jmp     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_NameSpeedDlgProc(HWND__ *,uint,uint,long)
 */
