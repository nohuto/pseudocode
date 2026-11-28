/*
 * XREFs of ?_UnregisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDB004
 * Callers:
 *     ?CloseDW@CISFBand@@UAGJK@Z @ 0x69CCDEB0 (-CloseDW@CISFBand@@UAGJK@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UAEXXZ @ 0x69CE61C0 (-v_Close@CMenuSFToolbar@@UAEXXZ.c)
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     ?_UnregisterChangeNotify@CSFToolbar@@IAEXXZ @ 0x69CDAFD4 (-_UnregisterChangeNotify@CSFToolbar@@IAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?_UnregisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDB004
 * Reason: Hex-Rays returned no pseudocode for 0x69CDB004
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CDB004: mov     edi, edi
 * 0000000069CDB006: push    esi; pfnSubclass
 * 0000000069CDB007: mov     esi, ecx
 * 0000000069CDB009: mov     ecx, [esi+0A4h]
 * 0000000069CDB00F: test    ecx, ecx
 * 0000000069CDB011: jz      short loc_69CDB03B
 * 0000000069CDB013: test    dword ptr [esi+0F8h], 40000h
 * 0000000069CDB01D: jz      short loc_69CDB02C
 * 0000000069CDB01F: mov     ecx, esi; this
 * 0000000069CDB021: call    ?_UnregisterChangeNotify@CSFToolbar@@IAEXXZ; CSFToolbar::_UnregisterChangeNotify(void)
 * 0000000069CDB026: mov     ecx, [esi+0A4h]
 * 0000000069CDB02C: push    43484Eh; hWnd
 * 0000000069CDB031: mov     edx, offset ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z; CNotifySubclassWndProc::s_SubclassWndProc(HWND__ *,uint,uint,long,uint,ulong)
 * 0000000069CDB036: call    _RemoveWindowSubclass@12; RemoveWindowSubclass(x,x,x)
 * 0000000069CDB03B: pop     esi
 * 0000000069CDB03C: retn
 */
