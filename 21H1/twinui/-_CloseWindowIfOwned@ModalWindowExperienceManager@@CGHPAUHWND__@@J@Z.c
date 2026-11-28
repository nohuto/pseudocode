/*
 * XREFs of ?_CloseWindowIfOwned@ModalWindowExperienceManager@@CGHPAUHWND__@@J@Z @ 0x102D1BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_CloseWindowIfOwned@ModalWindowExperienceManager@@CGHPAUHWND__@@J@Z @ 0x102D1BC0
 * Reason: Hex-Rays returned no pseudocode for 0x102D1BC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102D1BC0: mov     edi, edi
 * 00000000102D1BC2: push    ebp; lParam
 * 00000000102D1BC3: mov     ebp, esp
 * 00000000102D1BC5: push    3; gaFlags
 * 00000000102D1BC7: push    [ebp+hwnd]; hwnd
 * 00000000102D1BCA: call    ds:__imp__GetAncestor@8; GetAncestor(x,x)
 * 00000000102D1BD0: mov     ecx, dword ptr [ebp+arg_4]
 * 00000000102D1BD3: cmp     eax, ecx
 * 00000000102D1BD5: jnz     short loc_102D1BEB
 * 00000000102D1BD7: cmp     [ebp+hwnd], ecx
 * 00000000102D1BDA: jz      short loc_102D1BEB
 * 00000000102D1BDC: push    0
 * 00000000102D1BDE: push    0; wParam
 * 00000000102D1BE0: push    10h; Msg
 * 00000000102D1BE2: push    [ebp+hwnd]; hWnd
 * 00000000102D1BE5: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000102D1BEB: xor     eax, eax
 * 00000000102D1BED: inc     eax
 * 00000000102D1BEE: pop     ebp
 * 00000000102D1BEF: retn    8
 */
