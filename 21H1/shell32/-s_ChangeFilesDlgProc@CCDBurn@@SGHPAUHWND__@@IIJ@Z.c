/*
 * XREFs of ?s_ChangeFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A34E10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_ChangeFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A34E10
 * Reason: Hex-Rays returned no pseudocode for 0x69A34E10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A34E10: mov     edi, edi
 * 0000000069A34E12: push    ebp; unsigned int
 * 0000000069A34E13: mov     ebp, esp
 * 0000000069A34E15: push    [ebp+arg_C]; HWND
 * 0000000069A34E18: mov     edx, [ebp+arg_4]
 * 0000000069A34E1B: mov     ecx, [ebp+arg_0]
 * 0000000069A34E1E: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A34E23: mov     ecx, eax; this
 * 0000000069A34E25: pop     ebp
 * 0000000069A34E26: jmp     ?_ChangeFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_ChangeFilesDlgProc(HWND__ *,uint,uint,long)
 */
