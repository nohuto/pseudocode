/*
 * XREFs of ?_OnLibraryChanged@CLibraryPropHandler@@AAEXXZ @ 0x69CA211B
 * Callers:
 *     ?_HandleRestoreDefault@CLibraryPropHandler@@AAEXXZ @ 0x69CA11DE (-_HandleRestoreDefault@CLibraryPropHandler@@AAEXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?v_OnLibraryChanged@CLibraryPropHandler@@EAEXXZ @ 0x69CA3130 (-v_OnLibraryChanged@CLibraryPropHandler@@EAEXXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_OnLibraryChanged@CLibraryPropHandler@@AAEXXZ @ 0x69CA211B
 * Reason: Hex-Rays returned no pseudocode for 0x69CA211B
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CA211B: mov     edi, edi
 * 0000000069CA211D: push    esi; lParam
 * 0000000069CA211E: mov     esi, [ecx+164h]
 * 0000000069CA2124: push    esi; hWnd
 * 0000000069CA2125: call    ds:__imp__GetParent@4; GetParent(x)
 * 0000000069CA212B: push    0
 * 0000000069CA212D: push    esi; wParam
 * 0000000069CA212E: push    468h; Msg
 * 0000000069CA2133: push    eax; hWnd
 * 0000000069CA2134: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CA213A: pop     esi
 * 0000000069CA213B: retn
 */
