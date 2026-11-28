/*
 * XREFs of ?_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3378E
 * Callers:
 *     ?_NoFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31EF1 (-_NoFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A33A03 (-_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 */

/*
 * Hex-Rays decompilation failed for ?_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3378E
 * Reason: Hex-Rays returned no pseudocode for 0x69A3378E
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A3378E: mov     edi, edi
 * 0000000069A33790: push    ebp; uIdSubclass
 * 0000000069A33791: mov     ebp, esp
 * 0000000069A33793: push    2; gaFlags
 * 0000000069A33795: push    [ebp+hwnd]; hwnd
 * 0000000069A33798: call    ds:__imp__GetAncestor@8; GetAncestor(x,x)
 * 0000000069A3379E: cmp     [ebp+arg_4], 0
 * 0000000069A337A2: mov     ?s_hwndWiz@CCDBurn@@0PAUHWND__@@A, eax; HWND__ * CCDBurn::s_hwndWiz
 * 0000000069A337A7: jz      short loc_69A337B9
 * 0000000069A337A9: push    0; pfnSubclass
 * 0000000069A337AB: push    0; hWnd
 * 0000000069A337AD: mov     edx, offset ?_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z; CCDBurn::_WizSubclassProc(HWND__ *,uint,uint,long,uint,ulong)
 * 0000000069A337B2: mov     ecx, eax
 * 0000000069A337B4: call    _SetWindowSubclass@16; SetWindowSubclass(x,x,x,x)
 * 0000000069A337B9: pop     ebp
 * 0000000069A337BA: retn    8
 */
