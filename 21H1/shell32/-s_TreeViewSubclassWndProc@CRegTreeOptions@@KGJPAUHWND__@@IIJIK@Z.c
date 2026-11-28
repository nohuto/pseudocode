/*
 * XREFs of ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KGJPAUHWND__@@IIJIK@Z @ 0x69B9DDE0
 * Callers:
 *     <none>
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IAEXXZ @ 0x69B9BCBE (-OnDPIChanged@CRegTreeOptions@@IAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KGJPAUHWND__@@IIJIK@Z @ 0x69B9DDE0
 * Reason: Hex-Rays returned no pseudocode for 0x69B9DDE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B9DDE0: mov     edi, edi
 * 0000000069B9DDE2: push    ebp; wParam
 * 0000000069B9DDE3: mov     ebp, esp
 * 0000000069B9DDE5: mov     ecx, [ebp+arg_14]; this
 * 0000000069B9DDE8: test    ecx, ecx
 * 0000000069B9DDEA: jz      short loc_69B9DE13
 * 0000000069B9DDEC: mov     eax, [ebp+arg_4]
 * 0000000069B9DDEF: dec     eax
 * 0000000069B9DDF0: sub     eax, 1
 * 0000000069B9DDF3: jz      short loc_69B9DE03
 * 0000000069B9DDF5: sub     eax, 2E0h
 * 0000000069B9DDFA: jnz     short loc_69B9DE13
 * 0000000069B9DDFC: call    ?OnDPIChanged@CRegTreeOptions@@IAEXXZ; CRegTreeOptions::OnDPIChanged(void)
 * 0000000069B9DE01: jmp     short loc_69B9DE13
 * 0000000069B9DE03: push    [ebp+hWnd]; hWnd
 * 0000000069B9DE06: mov     ecx, [ebp+arg_0]
 * 0000000069B9DE09: mov     edx, offset ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KGJPAUHWND__@@IIJIK@Z; CRegTreeOptions::s_TreeViewSubclassWndProc(HWND__ *,uint,uint,long,uint,ulong)
 * 0000000069B9DE0E: call    _RemoveWindowSubclass@12; RemoveWindowSubclass(x,x,x)
 * 0000000069B9DE13: push    [ebp+uMsg]; uMsg
 * 0000000069B9DE16: mov     edx, [ebp+arg_4]
 * 0000000069B9DE19: push    [ebp+arg_8]; hWnd
 * 0000000069B9DE1C: mov     ecx, [ebp+arg_0]
 * 0000000069B9DE1F: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B9DE24: pop     ebp
 * 0000000069B9DE25: retn    18h
 */
