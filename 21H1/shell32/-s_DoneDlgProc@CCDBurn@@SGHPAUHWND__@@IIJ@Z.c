/*
 * XREFs of ?s_DoneDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35010
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_DoneDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35010
 * Reason: Hex-Rays returned no pseudocode for 0x69A35010
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A35010: mov     edi, edi
 * 0000000069A35012: push    ebp; unsigned int
 * 0000000069A35013: mov     ebp, esp
 * 0000000069A35015: push    [ebp+arg_C]; HWND
 * 0000000069A35018: mov     edx, [ebp+arg_4]
 * 0000000069A3501B: mov     ecx, [ebp+arg_0]
 * 0000000069A3501E: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A35023: mov     ecx, eax; this
 * 0000000069A35025: pop     ebp
 * 0000000069A35026: jmp     ?_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z; CCDBurn::_DoneDlgProc(HWND__ *,uint,uint,long)
 */
