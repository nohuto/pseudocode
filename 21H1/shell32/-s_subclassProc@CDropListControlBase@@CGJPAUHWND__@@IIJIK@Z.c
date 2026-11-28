/*
 * XREFs of ?s_subclassProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F290
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0ED9C (-_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_subclassProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F290
 * Reason: Hex-Rays returned no pseudocode for 0x69B0F290
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0F290: mov     edi, edi
 * 0000000069B0F292: push    ebp
 * 0000000069B0F293: mov     ebp, esp
 * 0000000069B0F295: push    ebx; wParam
 * 0000000069B0F296: mov     ebx, [ebp+arg_14]
 * 0000000069B0F299: test    ebx, ebx
 * 0000000069B0F29B: jz      short loc_69B0F2DA
 * 0000000069B0F29D: mov     eax, [ebx]
 * 0000000069B0F29F: push    esi; int
 * 0000000069B0F2A0: push    edi; unsigned int
 * 0000000069B0F2A1: push    ebx; void *
 * 0000000069B0F2A2: mov     esi, [eax+4]
 * 0000000069B0F2A5: mov     ecx, esi
 * 0000000069B0F2A7: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B0F2AD: call    esi
 * 0000000069B0F2AF: push    dword ptr [ebp+hWnd+4]; unsigned int
 * 0000000069B0F2B2: mov     edx, [ebp+arg_0]
 * 0000000069B0F2B5: mov     ecx, ebx
 * 0000000069B0F2B7: push    dword ptr [ebp+hWnd]; HWND
 * 0000000069B0F2BA: push    [ebp+arg_4]; this
 * 0000000069B0F2BD: call    ?_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z; CDropListControlBase::_SubclassWndProc(HWND__ *,uint,uint,long)
 * 0000000069B0F2C2: mov     ecx, [ebx]
 * 0000000069B0F2C4: mov     edi, eax
 * 0000000069B0F2C6: push    ebx; void *
 * 0000000069B0F2C7: mov     esi, [ecx+8]
 * 0000000069B0F2CA: mov     ecx, esi
 * 0000000069B0F2CC: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B0F2D2: call    esi
 * 0000000069B0F2D4: mov     eax, edi
 * 0000000069B0F2D6: pop     edi
 * 0000000069B0F2D7: pop     esi
 * 0000000069B0F2D8: jmp     short loc_69B0F2EB
 * 0000000069B0F2DA: push    dword ptr [ebp+hWnd+4]; uMsg
 * 0000000069B0F2DD: mov     edx, [ebp+arg_4]
 * 0000000069B0F2E0: push    dword ptr [ebp+hWnd]; hWnd
 * 0000000069B0F2E3: mov     ecx, [ebp+arg_0]
 * 0000000069B0F2E6: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B0F2EB: pop     ebx
 * 0000000069B0F2EC: pop     ebp
 * 0000000069B0F2ED: retn    18h
 */
