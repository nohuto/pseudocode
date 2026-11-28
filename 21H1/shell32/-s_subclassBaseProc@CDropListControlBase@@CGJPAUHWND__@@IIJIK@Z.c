/*
 * XREFs of ?s_subclassBaseProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F230
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0ECD7 (-_SubclassBaseWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_subclassBaseProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F230
 * Reason: Hex-Rays returned no pseudocode for 0x69B0F230
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0F230: mov     edi, edi
 * 0000000069B0F232: push    ebp
 * 0000000069B0F233: mov     ebp, esp
 * 0000000069B0F235: push    ebx; wParam
 * 0000000069B0F236: mov     ebx, [ebp+arg_14]
 * 0000000069B0F239: test    ebx, ebx
 * 0000000069B0F23B: jz      short loc_69B0F27A
 * 0000000069B0F23D: mov     eax, [ebx]
 * 0000000069B0F23F: push    esi; int
 * 0000000069B0F240: push    edi; unsigned int
 * 0000000069B0F241: push    ebx; void *
 * 0000000069B0F242: mov     esi, [eax+4]
 * 0000000069B0F245: mov     ecx, esi
 * 0000000069B0F247: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B0F24D: call    esi
 * 0000000069B0F24F: push    [ebp+uMsg]; unsigned int
 * 0000000069B0F252: mov     edx, [ebp+arg_0]
 * 0000000069B0F255: mov     ecx, ebx
 * 0000000069B0F257: push    [ebp+hWnd]; HWND
 * 0000000069B0F25A: push    [ebp+arg_4]; this
 * 0000000069B0F25D: call    ?_SubclassBaseWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z; CDropListControlBase::_SubclassBaseWndProc(HWND__ *,uint,uint,long)
 * 0000000069B0F262: mov     ecx, [ebx]
 * 0000000069B0F264: mov     edi, eax
 * 0000000069B0F266: push    ebx; void *
 * 0000000069B0F267: mov     esi, [ecx+8]
 * 0000000069B0F26A: mov     ecx, esi
 * 0000000069B0F26C: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B0F272: call    esi
 * 0000000069B0F274: mov     eax, edi
 * 0000000069B0F276: pop     edi
 * 0000000069B0F277: pop     esi
 * 0000000069B0F278: jmp     short loc_69B0F28B
 * 0000000069B0F27A: push    [ebp+uMsg]; uMsg
 * 0000000069B0F27D: mov     edx, [ebp+arg_4]
 * 0000000069B0F280: push    [ebp+hWnd]; hWnd
 * 0000000069B0F283: mov     ecx, [ebp+arg_0]
 * 0000000069B0F286: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B0F28B: pop     ebx
 * 0000000069B0F28C: pop     ebp
 * 0000000069B0F28D: retn    18h
 */
