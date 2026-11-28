/*
 * XREFs of ?s_StartEraseDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352A0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_StartEraseDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352A0
 * Reason: Hex-Rays returned no pseudocode for 0x69A352A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A352A0: mov     edi, edi
 * 0000000069A352A2: push    ebp; unsigned int
 * 0000000069A352A3: mov     ebp, esp
 * 0000000069A352A5: push    [ebp+arg_C]; HWND
 * 0000000069A352A8: mov     edx, [ebp+arg_4]
 * 0000000069A352AB: mov     ecx, [ebp+arg_0]
 * 0000000069A352AE: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A352B3: mov     ecx, eax; this
 * 0000000069A352B5: pop     ebp
 * 0000000069A352B6: jmp     ?_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_StartEraseDlgProc(HWND__ *,uint,uint,long)
 */
