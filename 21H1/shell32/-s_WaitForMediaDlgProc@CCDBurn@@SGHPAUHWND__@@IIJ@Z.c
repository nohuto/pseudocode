/*
 * XREFs of ?s_WaitForMediaDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352C0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_WaitForMediaDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352C0
 * Reason: Hex-Rays returned no pseudocode for 0x69A352C0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A352C0: mov     edi, edi
 * 0000000069A352C2: push    ebp; unsigned int
 * 0000000069A352C3: mov     ebp, esp
 * 0000000069A352C5: push    [ebp+arg_C]; HWND
 * 0000000069A352C8: mov     edx, [ebp+arg_4]
 * 0000000069A352CB: mov     ecx, [ebp+arg_0]
 * 0000000069A352CE: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A352D3: mov     ecx, eax; this
 * 0000000069A352D5: pop     ebp
 * 0000000069A352D6: jmp     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_WaitForMediaDlgProc(HWND__ *,uint,uint,long)
 */
