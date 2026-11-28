/*
 * XREFs of ?s_EarlyExitDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A350F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_EarlyExitDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A350F0
 * Reason: Hex-Rays returned no pseudocode for 0x69A350F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A350F0: mov     edi, edi
 * 0000000069A350F2: push    ebp; unsigned int
 * 0000000069A350F3: mov     ebp, esp
 * 0000000069A350F5: push    [ebp+arg_C]; HWND
 * 0000000069A350F8: mov     edx, [ebp+arg_4]
 * 0000000069A350FB: mov     ecx, [ebp+hWnd]
 * 0000000069A350FE: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A35103: xor     eax, eax
 * 0000000069A35105: cmp     [ebp+arg_4], 110h
 * 0000000069A3510C: jnz     short loc_69A35129
 * 0000000069A3510E: push    eax
 * 0000000069A3510F: push    5; wParam
 * 0000000069A35111: push    471h; Msg
 * 0000000069A35116: push    [ebp+hWnd]; hWnd
 * 0000000069A35119: call    ds:__imp__GetParent@4; GetParent(x)
 * 0000000069A3511F: push    eax; hWnd
 * 0000000069A35120: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069A35126: xor     eax, eax
 * 0000000069A35128: inc     eax
 * 0000000069A35129: pop     ebp
 * 0000000069A3512A: retn    10h
 */
