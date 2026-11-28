/*
 * XREFs of ?HiddenWndProc@@YGJPAUHWND__@@IIJ@Z @ 0x698F6050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?HiddenWndProc@@YGJPAUHWND__@@IIJ@Z @ 0x698F6050
 * Reason: Hex-Rays returned no pseudocode for 0x698F6050
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F6050: mov     edi, edi
 * 00000000698F6052: push    ebp; lParam
 * 00000000698F6053: mov     ebp, esp
 * 00000000698F6055: cmp     [ebp+Msg], 6
 * 00000000698F6059: mov     eax, dword ptr [ebp+wParam+4]
 * 00000000698F605C: jz      loc_699FB692
 * 00000000698F6062: cmp     [ebp+Msg], 46h ; 'F'
 * 00000000698F6066: jz      short loc_698F607C
 * 00000000698F6068: push    eax
 * 00000000698F6069: push    dword ptr [ebp+wParam]; wParam
 * 00000000698F606C: push    [ebp+Msg]; Msg
 * 00000000698F606F: push    [ebp+hWnd]; hWnd
 * 00000000698F6072: call    ds:__imp__DefWindowProcW@16; DefWindowProcW(x,x,x,x)
 * 00000000698F6078: pop     ebp
 * 00000000698F6079: retn    10h
 * 00000000698F607C: or      dword ptr [eax+18h], 200h
 * 00000000698F6083: jmp     short loc_698F6068
 * 00000000699FB692: xor     ecx, ecx
 * 00000000699FB694: inc     ecx
 * 00000000699FB695: cmp     cx, word ptr [ebp+wParam]
 * 00000000699FB699: jnz     loc_698F6068
 * 00000000699FB69F: push    [ebp+hWnd]; hWnd
 * 00000000699FB6A2: call    ds:__imp__GetParent@4; GetParent(x)
 * 00000000699FB6A8: push    eax; hWnd
 * 00000000699FB6A9: call    ds:__imp__SetActiveWindow@4; SetActiveWindow(x)
 * 00000000699FB6AF: xor     eax, eax
 * 00000000699FB6B1: jmp     loc_698F6078
 */
