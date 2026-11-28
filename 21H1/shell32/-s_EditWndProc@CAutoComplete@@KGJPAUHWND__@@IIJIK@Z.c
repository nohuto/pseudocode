/*
 * XREFs of ?s_EditWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698C1770
 * Callers:
 *     <none>
 * Callees:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_EditWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698C1770
 * Reason: Hex-Rays returned no pseudocode for 0x698C1770
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698C1770: mov     edi, edi
 * 00000000698C1772: push    ebp; lParam
 * 00000000698C1773: mov     ebp, esp
 * 00000000698C1775: and     esp, 0FFFFFFF8h
 * 00000000698C1778: push    dword ptr [ebp+wParam+4]; uMsg
 * 00000000698C177B: mov     ecx, [ebp+arg_14]; this
 * 00000000698C177E: push    dword ptr [ebp+wParam]; hWnd
 * 00000000698C1781: push    [ebp+Msg]; unsigned int
 * 00000000698C1784: test    ecx, ecx
 * 00000000698C1786: jz      loc_699DA8B1
 * 00000000698C178C: call    ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z; CAutoComplete::_EditWndProc(uint,uint,long)
 * 00000000698C1791: mov     esp, ebp
 * 00000000698C1793: pop     ebp
 * 00000000698C1794: retn    18h
 * 00000000699DA8B1: push    [ebp+hWnd]; hWnd
 * 00000000699DA8B4: call    ds:__imp__DefWindowProcW@16; DefWindowProcW(x,x,x,x)
 * 00000000699DA8BA: jmp     loc_698C1791
 */
