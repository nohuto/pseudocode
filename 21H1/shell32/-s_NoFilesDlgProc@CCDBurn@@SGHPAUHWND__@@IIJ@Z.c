/*
 * XREFs of ?s_NoFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_NoFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351F0
 * Reason: Hex-Rays returned no pseudocode for 0x69A351F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A351F0: mov     edi, edi
 * 0000000069A351F2: push    ebp; unsigned int
 * 0000000069A351F3: mov     ebp, esp
 * 0000000069A351F5: push    [ebp+arg_C]; HWND
 * 0000000069A351F8: mov     edx, [ebp+arg_4]
 * 0000000069A351FB: mov     ecx, [ebp+arg_0]
 * 0000000069A351FE: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A35203: pop     ebp
 * 0000000069A35204: jmp     ?_NoFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_NoFilesDlgProc(HWND__ *,uint,uint,long)
 */
