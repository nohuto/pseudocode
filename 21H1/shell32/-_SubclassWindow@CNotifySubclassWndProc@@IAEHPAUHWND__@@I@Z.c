/*
 * XREFs of ?_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z @ 0x698D180C
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z @ 0x698D0A40 (-CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z.c)
 *     ?_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z @ 0x69CD88D0 (-_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z.c)
 * Callees:
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 */

/*
 * Hex-Rays decompilation failed for ?_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z @ 0x698D180C
 * Reason: Hex-Rays returned no pseudocode for 0x698D180C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D180C: mov     edi, edi
 * 00000000698D180E: push    ebp
 * 00000000698D180F: mov     ebp, esp
 * 00000000698D1811: push    esi; uIdSubclass
 * 00000000698D1812: mov     esi, ecx
 * 00000000698D1814: mov     edx, offset ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z; CNotifySubclassWndProc::s_SubclassWndProc(HWND__ *,uint,uint,long,uint,ulong)
 * 00000000698D1819: mov     ecx, [ebp+arg_0]
 * 00000000698D181C: push    esi; pfnSubclass
 * 00000000698D181D: push    43484Eh; hWnd
 * 00000000698D1822: call    _SetWindowSubclass@16; SetWindowSubclass(x,x,x,x)
 * 00000000698D1827: test    eax, eax
 * 00000000698D1829: jz      short loc_698D1836
 * 00000000698D182B: mov     ecx, 464h
 * 00000000698D1830: mov     [esi+8], ecx
 * 00000000698D1833: mov     [esi+0Ch], ecx
 * 00000000698D1836: pop     esi
 * 00000000698D1837: pop     ebp
 * 00000000698D1838: retn    8
 */
