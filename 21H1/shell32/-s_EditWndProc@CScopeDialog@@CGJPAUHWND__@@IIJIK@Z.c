/*
 * XREFs of ?s_EditWndProc@CScopeDialog@@CGJPAUHWND__@@IIJIK@Z @ 0x69A591E0
 * Callers:
 *     <none>
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z @ 0x69A5725B (-_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_EditWndProc@CScopeDialog@@CGJPAUHWND__@@IIJIK@Z @ 0x69A591E0
 * Reason: Hex-Rays returned no pseudocode for 0x69A591E0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A591E0: mov     edi, edi
 * 0000000069A591E2: push    ebp; unsigned int
 * 0000000069A591E3: mov     ebp, esp
 * 0000000069A591E5: push    8; nIndex
 * 0000000069A591E7: push    [ebp+hWnd]; hWnd
 * 0000000069A591EA: call    ds:__imp__GetWindowLongW@8; GetWindowLongW(x,x)
 * 0000000069A591F0: push    [ebp+uMsg]; unsigned int
 * 0000000069A591F3: push    [ebp+arg_8]; HWND
 * 0000000069A591F6: test    eax, eax
 * 0000000069A591F8: jz      short loc_69A59209
 * 0000000069A591FA: push    [ebp+arg_4]; this
 * 0000000069A591FD: mov     edx, [ebp+arg_0]
 * 0000000069A59200: mov     ecx, eax
 * 0000000069A59202: call    ?_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z; CScopeDialog::_EditWndProc(HWND__ *,uint,uint,long)
 * 0000000069A59207: jmp     short loc_69A59214
 * 0000000069A59209: mov     edx, [ebp+arg_4]
 * 0000000069A5920C: mov     ecx, [ebp+arg_0]
 * 0000000069A5920F: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069A59214: pop     ebp
 * 0000000069A59215: retn    18h
 */
